#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPlainTextEdit>
#include <QFile>
#include <QFileDialog>
#include <QMessageBox>
#include <QMutex>
#include <QMutexLocker>
#include <QAction>
#include <QActionGroup>
#include <QDataStream>
#include <QTextStream>
#include <QtConcurrent/QtConcurrent>
#include <QLabel>
#include <QTextDocument>
#include <QTextBlock>
#include <QTextCursor>
#include <QDateTime>
#include <QFileInfo>
#include <QTimer>
#include <QDataStream>
#include <QSharedPointer>
#include "highlighter.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE


class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    int tabWidgetCurIndex();

    bool txtIsNull();

    void openOutSide(QString path);
private slots:
    void do_timeOut();//定时器超时,保存文件

    void on_actionNew_triggered();//新建

    void do_tabCloseRequested(int index);//tabwidget选项卡关闭

    void on_actionNew_Open_triggered();//打开

    void do_chunkReady(QByteArray fileData,int tabCurIndex);//读取文件数据

    QByteArray toUTF16(QByteArray arr,QString LOB);//utf-16编码格式

    QByteArray toUTF32(QByteArray arr,QString LOB);//utf-32编码格式

    void on_actionSave_triggered();//保存

    void on_actionSave_As_triggered();//另存

    void on_actionSave_All_triggered();//另存所有

    void on_actionClose_triggered();//关闭

    void on_actionClose_All_triggered();//关闭所有

    void on_actionHome_triggered();//回到主界面

    void on_actionCut_triggered();//剪切

    void on_actionCopy_triggered();//复制

    void on_actionPaste_triggered();//粘贴

    void on_actionSelect_triggered();//选中一行

    void on_actionSelect_All_triggered();//选中所有

    void on_actionDelete_triggered();//删除

    void on_actionDelete_Line_triggered();//删除行

    void on_actionDate_Time_Short_triggered();//添加时间

    void on_actionDate_Time_Long_triggered();//添加日期

    void on_actionRead_Only_toggled(bool arg1);//只读

    void on_actionUndo_triggered();//撤销

    void on_actionRedo_triggered();//重做

    void on_actionUPPERCASE_triggered();//大写转换

    void on_actionlowercase_triggered();//小写转换

    void on_actionAlwayOnTop_toggled(bool arg1);//设置程序置顶

    void on_actionZoomIn_triggered();//放大

    void on_actionZoomOut_triggered();//缩小

    void on_actionWord_Wrap_toggled(bool arg1);//自动换行

    void on_actionFull_Screen_toggled(bool arg1);//全屏切换

    void on_actionTool_Bar_toggled(bool arg1);//工具栏显示切换

    void on_actionStatus_Bar_toggled(bool arg1);//状态栏显示切换

    void on_actionPeference_triggered();//设置界面

    void do_bkColor(QString color);//设置背景颜色

    void do_setFont(QFont font);//设置字体

private:
    Ui::MainWindow *ui;
    QMutex mutex;
    QVector<QString> tabPaths;//tabWidget对应的文件路径
    QVector< QSharedPointer<highLighter> >lighters;//文本高亮
    QLabel* statuInfo=nullptr;
    QPlainTextEdit* curPlainText=nullptr;
    QTimer timer;
signals:
    void mainWindowClosed();
    void goHome();
};
#endif // MAINWINDOW_H
