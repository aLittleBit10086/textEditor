#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "filereader.h"
#include "filewriter.h"
#include "reference.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //读取字体
    QString name="font.md";
    QFile file(name);
    if(file.open(QIODevice::ReadOnly)){
        QDataStream in(&file);
        QFont font;
        in>>font;
        this->setFont(font);
    }
    file.close();
    //设置tabwidget属性，连接信号槽
    ui->tabWidget->setTabsClosable(true);
    connect(ui->tabWidget,&QTabWidget::tabCloseRequested,this,&MainWindow::do_tabCloseRequested);
    connect(ui->tabWidget,&QTabWidget::currentChanged,this,[=](int index){
        if(index>=0){
            statuInfo->setText(tabPaths[index]);
            curPlainText=qobject_cast<QPlainTextEdit*>(ui->tabWidget->widget(index));//更新当前的QPlainTextEdit
        }else
            statuInfo->setText("");
    });
    //实现编码格式的actions互斥
    QAction* utf8=ui->actionUTF_8;
    QAction* utf16LE=ui->actionUTF_16LE;
    QAction* utf16BE=ui->actionUTF_16BE;
    QAction* utf32LE=ui->actionUTF_32LE;
    QAction* utf32BE=ui->actionUTF_32BE;
    QActionGroup* actGroup = new QActionGroup(this);
    actGroup->addAction(utf8);
    actGroup->addAction(utf16LE);
    actGroup->addAction(utf16BE);
    actGroup->addAction(utf32LE);
    actGroup->addAction(utf32BE);
    //设置状态栏
    statuInfo=new QLabel(this);
    statuInfo->setMinimumWidth(this->width());
    ui->statusbar->addWidget(statuInfo);
    //设置定时器
    timer.setInterval(5000);
    connect(&timer,&QTimer::timeout,this,&MainWindow::do_timeOut);
}

MainWindow::~MainWindow()
{
    emit mainWindowClosed();
    delete ui;
}

int MainWindow::tabWidgetCurIndex()
{
    int tabCurIndex=ui->tabWidget->currentIndex();
    if (tabCurIndex < 0 || tabCurIndex >= ui->tabWidget->count()) {
        qDebug() << "无效的标签页索引:" << tabCurIndex;
        return -1;
    }
    return tabCurIndex;
}

bool MainWindow::txtIsNull()
{
    if(curPlainText==nullptr)
        return true;
    return false;
}

void MainWindow::openOutSide(QString filePath)
{
    on_actionNew_triggered();//新建页面
    //设置状态栏和文件路径
    int tabCurIndex=tabWidgetCurIndex();
    if (tabCurIndex==-1)
        return;
    tabPaths[tabCurIndex]=filePath;//文件路径
    statuInfo->setText(tabPaths[tabCurIndex]);

    QFileInfo info(filePath);
    ui->tabWidget->setTabText(tabCurIndex,info.fileName());
    //文件读取器
    fileReader* reader=new fileReader(filePath,tabCurIndex);
    connect(reader,&fileReader::chunkReady,this,&MainWindow::do_chunkReady);
    reader->start();
}

void MainWindow::do_timeOut()
{
    if(curPlainText!=nullptr)
        on_actionSave_triggered();
}


void MainWindow::on_actionNew_triggered()
{
    int count=ui->tabWidget->count();
    tabPaths.push_back("");//文件路径
    QPlainTextEdit* plainTextEdit=new QPlainTextEdit();
    lighters.append(QSharedPointer<highLighter>(new highLighter(plainTextEdit->document())) );//文本高亮
    plainTextEdit->setFont(this->font());
    ui->tabWidget->addTab(plainTextEdit,QString("Text%1").arg(count+1));
    ui->tabWidget->setCurrentIndex(count);//选中新建的页面
}

void MainWindow::do_tabCloseRequested(int index)
{
    if(index<0 || index>=tabPaths.size()){
        statuInfo->setText("");
        curPlainText = nullptr;
        return;
    }
    ui->tabWidget->removeTab(index);
    tabPaths.removeAt(index);
}

void MainWindow::on_actionNew_Open_triggered()
{
    QString filePath=QFileDialog::getOpenFileName(this,"打开文件",QDir::currentPath(),".TXT(*.txt)");
    if(filePath.isEmpty()){
        QMessageBox::critical(this,"error","文件路径为空");
        return;
    }
    on_actionNew_triggered();//新建页面
    //设置状态栏和文件路径
    int tabCurIndex=tabWidgetCurIndex();
    if (tabCurIndex==-1)
        return;
    tabPaths[tabCurIndex]=filePath;//文件路径
    statuInfo->setText(tabPaths[tabCurIndex]);

    QFileInfo info(filePath);
    ui->tabWidget->setTabText(tabCurIndex,info.fileName());
    //文件读取器
    fileReader* reader=new fileReader(filePath,tabCurIndex);
    connect(reader,&fileReader::chunkReady,this,&MainWindow::do_chunkReady);
    reader->start();
}

void MainWindow::do_chunkReady(QByteArray fileData,int tabCurIndex)
{
    //查找tabWidget页面里的QPlainTextEdit
    QPlainTextEdit* txt=nullptr;
    txt=qobject_cast<QPlainTextEdit*>(ui->tabWidget->widget(tabCurIndex));
    if(txt==nullptr){
        qDebug()<<"此索引"<<tabCurIndex<<"没有找到tabWidget的页面";
        return;
    }
    QString str;
    if(ui->actionUTF_8->isChecked())
        str=QString::fromUtf8(fileData);
    else if(ui->actionUTF_16LE->isChecked())
        str=toUTF16(fileData,"little");
    else if(ui->actionUTF_16BE)
        str=toUTF16(fileData,"big");
    else if(ui->actionUTF_32LE)
        str=toUTF32(fileData,"little");
    else if(ui->actionUTF_32BE)
        str=toUTF32(fileData,"big");
    txt->appendPlainText(str);

}

QByteArray MainWindow::toUTF16(QByteArray arr, QString LOB)
{
    QByteArray data;
    QDataStream stream(&data,QIODevice::WriteOnly);
    if(LOB=="little")
        stream.setByteOrder(QDataStream::LittleEndian);
    else if(LOB=="big")
        stream.setByteOrder(QDataStream::BigEndian);

    QString str=QString::fromUtf8(arr);
    for(int i=0;i<str.length();i++)
        stream<<static_cast<quint16>(str[i].unicode());
    return data;
}

QByteArray MainWindow::toUTF32(QByteArray arr, QString LOB)
{
    QByteArray data;
    QDataStream stream(&data,QIODevice::WriteOnly);
    if(LOB=="little")
        stream.setByteOrder(QDataStream::LittleEndian);
    else if(LOB=="big")
        stream.setByteOrder(QDataStream::BigEndian);

    QString str=QString::fromUtf8(arr);
    for(int i=0;i<str.length();i++)
        stream<<static_cast<quint32>(str[i].unicode());
    return data;
}

void MainWindow::on_actionSave_triggered()
{
    int tabCurIndex=tabWidgetCurIndex();//tabwidget当前页面索引
    if (tabCurIndex==-1){
        qDebug()<<"无tabwidget页面索引";
        return;
    }

    QPlainTextEdit* plainTextEdit=nullptr;
    plainTextEdit=qobject_cast<QPlainTextEdit*>(ui->tabWidget->widget(tabCurIndex));//tabwidget当前页面
    if (plainTextEdit==nullptr){
        qDebug()<<"无tabwidget页面";
        return;
    }

    QString filePath=tabPaths[tabCurIndex];//文件路径
    //文件写入器
    fileWriter* writer=new fileWriter(filePath,plainTextEdit);
    writer->start();

    QFileInfo info(filePath);
    ui->tabWidget->setTabText(tabCurIndex,info.fileName());
}


void MainWindow::on_actionSave_As_triggered()
{
    int tabCurIndex=tabWidgetCurIndex();//tabwidget当前页面索引
    if (tabCurIndex==-1){
        qDebug()<<"无tabwidget页面索引";
        return;
    }

    QPlainTextEdit* plainTextEdit=nullptr;
    plainTextEdit=qobject_cast<QPlainTextEdit*>(ui->tabWidget->widget(tabCurIndex));//tabwidget当前页面
    if (plainTextEdit==nullptr){
        qDebug()<<"无tabwidget页面";
        return;
    }

    QString filePath=QFileDialog::getSaveFileName(this,"保存文件",QDir::currentPath(),"TEXT(*.txt)");//文件路径
    if(filePath.isEmpty()){
        qDebug()<<"无文件路径";
        return;
    }
    tabPaths[tabCurIndex]=filePath;
    //文件写入器
    fileWriter* writer=new fileWriter(filePath,plainTextEdit);
    writer->start();

    QFileInfo info(filePath);
    ui->tabWidget->setTabText(tabCurIndex,info.fileName());
}

void MainWindow::on_actionSave_All_triggered()
{
    for(int index=0;index<ui->tabWidget->count();index++){
        ui->tabWidget->setCurrentIndex(index);
        on_actionSave_As_triggered();
    }
}

void MainWindow::on_actionClose_triggered()
{
    int index=ui->tabWidget->currentIndex();
    if(index<0)
        return;
    ui->tabWidget->tabCloseRequested(index);
}

void MainWindow::on_actionClose_All_triggered()
{
    ui->tabWidget->clear();
    tabPaths.clear();
    statuInfo->setText("");
}

void MainWindow::on_actionHome_triggered()
{
    emit goHome();
    this->close();
}

void MainWindow::on_actionCut_triggered()
{
    if(!txtIsNull())
        curPlainText->cut();
}

void MainWindow::on_actionCopy_triggered()
{
    if(!txtIsNull())
        curPlainText->copy();
}

void MainWindow::on_actionPaste_triggered()
{
    if(!txtIsNull())
        curPlainText->paste();
}


void MainWindow::on_actionSelect_triggered()
{
    if(txtIsNull())
        return;

    int curLine=curPlainText->textCursor().blockNumber();
    QTextDocument* doc=curPlainText->document();
    if(curLine<0 || curLine>=doc->blockCount()){
        return;
    }
    QTextBlock block=doc->findBlockByNumber(curLine);
    if(!block.isValid())
        return;

    QTextCursor cursor=curPlainText->textCursor();
    cursor.setPosition(block.position());
    cursor.movePosition(QTextCursor::EndOfBlock,QTextCursor::KeepAnchor);
    curPlainText->setTextCursor(cursor);
}


void MainWindow::on_actionSelect_All_triggered()
{
    if(!txtIsNull())
        curPlainText->selectAll();
}

void MainWindow::on_actionDelete_triggered()
{
    if(txtIsNull())
        return;
    QTextCursor cursor=curPlainText->textCursor();
    if(cursor.hasSelection())
        cursor.removeSelectedText();
    else
        cursor.deleteChar();
}


void MainWindow::on_actionDelete_Line_triggered()
{
    if(txtIsNull())
        return;

    int curLine=curPlainText->textCursor().blockNumber();
    QTextDocument* doc=curPlainText->document();
    if(curLine<0 || curLine>=doc->blockCount()){
        return;
    }
    QTextBlock block=doc->findBlockByNumber(curLine);
    if(!block.isValid())
        return;

    QTextCursor cursor=curPlainText->textCursor();
    cursor.setPosition(block.position());
    cursor.movePosition(QTextCursor::EndOfBlock,QTextCursor::KeepAnchor);
    cursor.removeSelectedText();
}


void MainWindow::on_actionDate_Time_Short_triggered()
{
    if(txtIsNull())
        return;
    QString time=QDateTime::currentDateTime().toString("HH:MM:ss");
    curPlainText->insertPlainText(time);
}

void MainWindow::on_actionDate_Time_Long_triggered()
{
    if(txtIsNull())
        return;
    QString time=QDateTime::currentDateTime().toString("yyyy-MM-dd HH:MM:ss");
    curPlainText->insertPlainText(time);
}

void MainWindow::on_actionRead_Only_toggled(bool arg1)
{
    for(int index=0;index<ui->tabWidget->count();index++){
        QPlainTextEdit* txt=qobject_cast<QPlainTextEdit*>(ui->tabWidget->widget(index));
        txt->setReadOnly(arg1);
    }
}


void MainWindow::on_actionUndo_triggered()
{
    if(!txtIsNull())
        curPlainText->undo();
}


void MainWindow::on_actionRedo_triggered()
{
    if(!txtIsNull())
        curPlainText->redo();
}


void MainWindow::on_actionUPPERCASE_triggered()
{
    if(txtIsNull())
        return;
    QTextCursor cursor=curPlainText->textCursor();
    if(cursor.hasSelection()){
        QString data=cursor.selectedText();
        data=data.toUpper();
        cursor.insertText(data);
    }

}

void MainWindow::on_actionlowercase_triggered()
{
    if(txtIsNull())
        return;
    QTextCursor cursor=curPlainText->textCursor();
    if(cursor.hasSelection()){
        QString data=cursor.selectedText();
        data=data.toLower();
        cursor.insertText(data);
    }
}

void MainWindow::on_actionAlwayOnTop_toggled(bool arg1)
{
    Qt::WindowStates state=this->windowState();
    if(arg1){
        this->setWindowFlags(this->windowFlags() | Qt::WindowStaysOnTopHint);
        this->show();
        this->setWindowState(state);
    }else{
        this->setWindowFlags(this->windowFlags() & ~Qt::WindowStaysOnTopHint);
        this->show();
        this->setWindowState(state);
    }
}

void MainWindow::on_actionZoomIn_triggered()
{
    if(!txtIsNull())
        curPlainText->zoomIn();
}

void MainWindow::on_actionZoomOut_triggered()
{
    if(!txtIsNull())
    curPlainText->zoomOut();
}

void MainWindow::on_actionWord_Wrap_toggled(bool arg1)
{
    for(int index=0;index<ui->tabWidget->count();index++){
        QPlainTextEdit* txt=qobject_cast<QPlainTextEdit*>(ui->tabWidget->widget(index));
        if(arg1)
            txt->setWordWrapMode(QTextOption::WrapAnywhere);
        else
            txt->setWordWrapMode(QTextOption::NoWrap);
    }
}

void MainWindow::on_actionFull_Screen_toggled(bool arg1)
{
    if(arg1)
        this->showFullScreen();
    else
        this->showNormal();
}

void MainWindow::on_actionTool_Bar_toggled(bool arg1)
{
    ui->toolBar->setVisible(arg1);
}

void MainWindow::on_actionStatus_Bar_toggled(bool arg1)
{
    ui->statusbar->setVisible(arg1);
}


void MainWindow::on_actionPeference_triggered()
{
    reference* ref=new reference(this);
    connect(ref,&reference::bkColor,this,&MainWindow::do_bkColor);
    connect(ref,&reference::setFont,this,&MainWindow::do_setFont);
    ref->move((this->width()-ref->width())/2,(this->height()-ref->height())/2);
    ref->show();
}

void MainWindow::do_bkColor(QString color)
{
    this->setStyleSheet(QString("background-color:%1;").arg(color));
}

void MainWindow::do_setFont(QFont font)
{
    QString name="font.md";
    QFile file(name);
    if(file.open(QIODevice::WriteOnly)){
        QDataStream out(&file);
        out<<font;
        this->setFont(font);
        qDebug()<<"设置字体";
    }
    file.close();
}

