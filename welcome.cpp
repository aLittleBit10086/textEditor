#include "welcome.h"
#include "ui_welcome.h"
#include "mainwindow.h"

welcome::welcome(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::welcome)
{
    ui->setupUi(this);
}

welcome::~welcome()
{
    delete ui;
}

void welcome::on_btn_new_clicked()
{
    this->setVisible(false);
    MainWindow* main=new MainWindow();
    connect(main,&MainWindow::mainWindowClosed,this,[&](){
        this->close();
    });
    connect(main,&MainWindow::goHome,this,[&](){
        this->setVisible(true);
    });
    main->raise();
    main->show();
}


void welcome::on_btn_open_clicked()
{
    QString filePath=QFileDialog::getOpenFileName(this,"打开文件",QDir::currentPath(),".TXT(*.txt)");
    if(filePath.isEmpty()){
        QMessageBox::critical(this,"error","文件路径为空");
        return;
    }
    this->setVisible(false);
    MainWindow* main=new MainWindow();
    connect(main,&MainWindow::mainWindowClosed,this,[&](){
        this->close();
    });
    connect(main,&MainWindow::goHome,this,[&](){
        this->setVisible(true);
    });
    main->raise();
    main->show();
    main->openOutSide(filePath);
}

