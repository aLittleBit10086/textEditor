/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionNew;
    QAction *actionNew_Open;
    QAction *actionSave;
    QAction *actionSave_As;
    QAction *actionSave_All;
    QAction *actionClose;
    QAction *actionClose_All;
    QAction *actionHome;
    QAction *actionExit;
    QAction *actionUndo;
    QAction *actionRedo;
    QAction *actionCut;
    QAction *actionCopy;
    QAction *actionPaste;
    QAction *actionSelect;
    QAction *actionSelect_All;
    QAction *actionDelete;
    QAction *actionDelete_Line;
    QAction *actionDate_Time_Short;
    QAction *actionDate_Time_Long;
    QAction *actionUPPERCASE;
    QAction *actionlowercase;
    QAction *actionRead_Only;
    QAction *actionAlwayOnTop;
    QAction *actionZoomIn;
    QAction *actionZoomOut;
    QAction *actionWord_Wrap;
    QAction *actionFull_Screen;
    QAction *actionTool_Bar;
    QAction *actionStatus_Bar;
    QAction *actionPeference;
    QAction *actionUTF_8;
    QAction *actionUTF_16LE;
    QAction *actionUTF_16BE;
    QAction *actionUTF_32LE;
    QAction *actionUTF_32BE;
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QTabWidget *tabWidget;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuEdit;
    QMenu *menuInsert;
    QMenu *menuConvert_To;
    QMenu *menuView;
    QMenu *menuZoom;
    QMenu *menuOPtions;
    QMenu *menuEnCoding;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(700, 700);
        MainWindow->setMinimumSize(QSize(700, 700));
        MainWindow->setMaximumSize(QSize(700, 700));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/icons/editor.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color:#2D2D2D;"));
        actionNew = new QAction(MainWindow);
        actionNew->setObjectName("actionNew");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icons/icons/new.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionNew->setIcon(icon1);
        actionNew_Open = new QAction(MainWindow);
        actionNew_Open->setObjectName("actionNew_Open");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icons/icons/open.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionNew_Open->setIcon(icon2);
        actionSave = new QAction(MainWindow);
        actionSave->setObjectName("actionSave");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icons/icons/save.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionSave->setIcon(icon3);
        actionSave_As = new QAction(MainWindow);
        actionSave_As->setObjectName("actionSave_As");
        actionSave_All = new QAction(MainWindow);
        actionSave_All->setObjectName("actionSave_All");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icons/icons/saveAll.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionSave_All->setIcon(icon4);
        actionClose = new QAction(MainWindow);
        actionClose->setObjectName("actionClose");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icons/icons/close.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionClose->setIcon(icon5);
        actionClose_All = new QAction(MainWindow);
        actionClose_All->setObjectName("actionClose_All");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/icons/icons/closeAll.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionClose_All->setIcon(icon6);
        actionHome = new QAction(MainWindow);
        actionHome->setObjectName("actionHome");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/icons/icons/home.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionHome->setIcon(icon7);
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/icons/icons/exit.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionExit->setIcon(icon8);
        actionUndo = new QAction(MainWindow);
        actionUndo->setObjectName("actionUndo");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/icons/icons/undo.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionUndo->setIcon(icon9);
        actionRedo = new QAction(MainWindow);
        actionRedo->setObjectName("actionRedo");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/icons/icons/redo.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionRedo->setIcon(icon10);
        actionCut = new QAction(MainWindow);
        actionCut->setObjectName("actionCut");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/icons/icons/cut.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionCut->setIcon(icon11);
        actionCopy = new QAction(MainWindow);
        actionCopy->setObjectName("actionCopy");
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/icons/icons/copy.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionCopy->setIcon(icon12);
        actionPaste = new QAction(MainWindow);
        actionPaste->setObjectName("actionPaste");
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/icons/icons/paste.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionPaste->setIcon(icon13);
        actionSelect = new QAction(MainWindow);
        actionSelect->setObjectName("actionSelect");
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/icons/icons/selectLine.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionSelect->setIcon(icon14);
        actionSelect_All = new QAction(MainWindow);
        actionSelect_All->setObjectName("actionSelect_All");
        QIcon icon15;
        icon15.addFile(QString::fromUtf8(":/icons/icons/selectAll.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionSelect_All->setIcon(icon15);
        actionDelete = new QAction(MainWindow);
        actionDelete->setObjectName("actionDelete");
        QIcon icon16;
        icon16.addFile(QString::fromUtf8(":/icons/icons/delete.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionDelete->setIcon(icon16);
        actionDelete_Line = new QAction(MainWindow);
        actionDelete_Line->setObjectName("actionDelete_Line");
        actionDate_Time_Short = new QAction(MainWindow);
        actionDate_Time_Short->setObjectName("actionDate_Time_Short");
        actionDate_Time_Long = new QAction(MainWindow);
        actionDate_Time_Long->setObjectName("actionDate_Time_Long");
        actionUPPERCASE = new QAction(MainWindow);
        actionUPPERCASE->setObjectName("actionUPPERCASE");
        actionlowercase = new QAction(MainWindow);
        actionlowercase->setObjectName("actionlowercase");
        actionRead_Only = new QAction(MainWindow);
        actionRead_Only->setObjectName("actionRead_Only");
        actionRead_Only->setCheckable(true);
        actionAlwayOnTop = new QAction(MainWindow);
        actionAlwayOnTop->setObjectName("actionAlwayOnTop");
        actionAlwayOnTop->setCheckable(true);
        actionZoomIn = new QAction(MainWindow);
        actionZoomIn->setObjectName("actionZoomIn");
        QIcon icon17;
        icon17.addFile(QString::fromUtf8(":/icons/icons/zoomIn.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionZoomIn->setIcon(icon17);
        actionZoomOut = new QAction(MainWindow);
        actionZoomOut->setObjectName("actionZoomOut");
        QIcon icon18;
        icon18.addFile(QString::fromUtf8(":/icons/icons/zoomOut.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionZoomOut->setIcon(icon18);
        actionWord_Wrap = new QAction(MainWindow);
        actionWord_Wrap->setObjectName("actionWord_Wrap");
        actionWord_Wrap->setCheckable(true);
        actionFull_Screen = new QAction(MainWindow);
        actionFull_Screen->setObjectName("actionFull_Screen");
        actionFull_Screen->setCheckable(true);
        actionTool_Bar = new QAction(MainWindow);
        actionTool_Bar->setObjectName("actionTool_Bar");
        actionTool_Bar->setCheckable(true);
        actionTool_Bar->setChecked(true);
        actionStatus_Bar = new QAction(MainWindow);
        actionStatus_Bar->setObjectName("actionStatus_Bar");
        actionStatus_Bar->setCheckable(true);
        actionStatus_Bar->setChecked(true);
        actionPeference = new QAction(MainWindow);
        actionPeference->setObjectName("actionPeference");
        QIcon icon19;
        icon19.addFile(QString::fromUtf8(":/icons/icons/settings.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionPeference->setIcon(icon19);
        actionUTF_8 = new QAction(MainWindow);
        actionUTF_8->setObjectName("actionUTF_8");
        actionUTF_8->setCheckable(true);
        actionUTF_8->setChecked(true);
        actionUTF_16LE = new QAction(MainWindow);
        actionUTF_16LE->setObjectName("actionUTF_16LE");
        actionUTF_16LE->setCheckable(true);
        actionUTF_16BE = new QAction(MainWindow);
        actionUTF_16BE->setObjectName("actionUTF_16BE");
        actionUTF_16BE->setCheckable(true);
        actionUTF_32LE = new QAction(MainWindow);
        actionUTF_32LE->setObjectName("actionUTF_32LE");
        actionUTF_32LE->setCheckable(true);
        actionUTF_32BE = new QAction(MainWindow);
        actionUTF_32BE->setObjectName("actionUTF_32BE");
        actionUTF_32BE->setCheckable(true);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");

        gridLayout->addWidget(tabWidget, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 700, 24));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuEdit = new QMenu(menubar);
        menuEdit->setObjectName("menuEdit");
        menuInsert = new QMenu(menuEdit);
        menuInsert->setObjectName("menuInsert");
        menuConvert_To = new QMenu(menuEdit);
        menuConvert_To->setObjectName("menuConvert_To");
        menuView = new QMenu(menubar);
        menuView->setObjectName("menuView");
        menuZoom = new QMenu(menuView);
        menuZoom->setObjectName("menuZoom");
        menuOPtions = new QMenu(menubar);
        menuOPtions->setObjectName("menuOPtions");
        menuEnCoding = new QMenu(menubar);
        menuEnCoding->setObjectName("menuEnCoding");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, toolBar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuEdit->menuAction());
        menubar->addAction(menuView->menuAction());
        menubar->addAction(menuOPtions->menuAction());
        menubar->addAction(menuEnCoding->menuAction());
        menuFile->addAction(actionNew);
        menuFile->addAction(actionNew_Open);
        menuFile->addAction(actionSave);
        menuFile->addAction(actionSave_As);
        menuFile->addAction(actionSave_All);
        menuFile->addAction(actionClose);
        menuFile->addAction(actionClose_All);
        menuFile->addAction(actionHome);
        menuFile->addAction(actionExit);
        menuEdit->addAction(actionUndo);
        menuEdit->addAction(actionRedo);
        menuEdit->addAction(actionCut);
        menuEdit->addAction(actionCopy);
        menuEdit->addAction(actionPaste);
        menuEdit->addSeparator();
        menuEdit->addAction(actionSelect);
        menuEdit->addAction(actionSelect_All);
        menuEdit->addSeparator();
        menuEdit->addAction(actionDelete);
        menuEdit->addAction(actionDelete_Line);
        menuEdit->addSeparator();
        menuEdit->addAction(menuInsert->menuAction());
        menuEdit->addAction(menuConvert_To->menuAction());
        menuEdit->addSeparator();
        menuEdit->addAction(actionRead_Only);
        menuInsert->addAction(actionDate_Time_Short);
        menuInsert->addAction(actionDate_Time_Long);
        menuConvert_To->addAction(actionUPPERCASE);
        menuConvert_To->addAction(actionlowercase);
        menuView->addAction(actionAlwayOnTop);
        menuView->addAction(menuZoom->menuAction());
        menuView->addSeparator();
        menuView->addAction(actionWord_Wrap);
        menuView->addAction(actionFull_Screen);
        menuView->addSeparator();
        menuView->addAction(actionTool_Bar);
        menuView->addAction(actionStatus_Bar);
        menuZoom->addAction(actionZoomIn);
        menuZoom->addAction(actionZoomOut);
        menuOPtions->addAction(actionPeference);
        menuEnCoding->addAction(actionUTF_8);
        menuEnCoding->addAction(actionUTF_16LE);
        menuEnCoding->addAction(actionUTF_16BE);
        menuEnCoding->addAction(actionUTF_32LE);
        menuEnCoding->addAction(actionUTF_32BE);
        toolBar->addAction(actionNew);
        toolBar->addAction(actionNew_Open);
        toolBar->addAction(actionSave);
        toolBar->addAction(actionSave_All);
        toolBar->addAction(actionClose);
        toolBar->addAction(actionClose_All);
        toolBar->addSeparator();
        toolBar->addAction(actionCut);
        toolBar->addAction(actionCopy);
        toolBar->addAction(actionPaste);
        toolBar->addSeparator();
        toolBar->addAction(actionUndo);
        toolBar->addAction(actionRedo);
        toolBar->addAction(actionPeference);
        toolBar->addAction(actionHome);
        toolBar->addSeparator();
        toolBar->addAction(actionZoomIn);
        toolBar->addAction(actionZoomOut);

        retranslateUi(MainWindow);
        QObject::connect(actionExit, &QAction::triggered, MainWindow, qOverload<>(&QMainWindow::close));

        tabWidget->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionNew->setText(QCoreApplication::translate("MainWindow", "New", nullptr));
        actionNew_Open->setText(QCoreApplication::translate("MainWindow", "Open", nullptr));
        actionSave->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
#if QT_CONFIG(shortcut)
        actionSave->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+S", nullptr));
#endif // QT_CONFIG(shortcut)
        actionSave_As->setText(QCoreApplication::translate("MainWindow", "Save As", nullptr));
#if QT_CONFIG(shortcut)
        actionSave_As->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Shift+S", nullptr));
#endif // QT_CONFIG(shortcut)
        actionSave_All->setText(QCoreApplication::translate("MainWindow", "Save All", nullptr));
        actionClose->setText(QCoreApplication::translate("MainWindow", "Close", nullptr));
        actionClose_All->setText(QCoreApplication::translate("MainWindow", "Close All", nullptr));
        actionHome->setText(QCoreApplication::translate("MainWindow", "Home", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        actionUndo->setText(QCoreApplication::translate("MainWindow", "Undo", nullptr));
        actionRedo->setText(QCoreApplication::translate("MainWindow", "Redo", nullptr));
        actionCut->setText(QCoreApplication::translate("MainWindow", "Cut", nullptr));
#if QT_CONFIG(shortcut)
        actionCut->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+X", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCopy->setText(QCoreApplication::translate("MainWindow", "Copy", nullptr));
#if QT_CONFIG(shortcut)
        actionCopy->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+C", nullptr));
#endif // QT_CONFIG(shortcut)
        actionPaste->setText(QCoreApplication::translate("MainWindow", "Paste", nullptr));
#if QT_CONFIG(shortcut)
        actionPaste->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+V", nullptr));
#endif // QT_CONFIG(shortcut)
        actionSelect->setText(QCoreApplication::translate("MainWindow", "Select Line", nullptr));
        actionSelect_All->setText(QCoreApplication::translate("MainWindow", "Select All", nullptr));
#if QT_CONFIG(shortcut)
        actionSelect_All->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+A", nullptr));
#endif // QT_CONFIG(shortcut)
        actionDelete->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
#if QT_CONFIG(shortcut)
        actionDelete->setShortcut(QCoreApplication::translate("MainWindow", "Del", nullptr));
#endif // QT_CONFIG(shortcut)
        actionDelete_Line->setText(QCoreApplication::translate("MainWindow", "Delete Line", nullptr));
        actionDate_Time_Short->setText(QCoreApplication::translate("MainWindow", "Date Time(Short)", nullptr));
        actionDate_Time_Long->setText(QCoreApplication::translate("MainWindow", "Date Time(Long)", nullptr));
        actionUPPERCASE->setText(QCoreApplication::translate("MainWindow", "UPPERCASE", nullptr));
        actionlowercase->setText(QCoreApplication::translate("MainWindow", "lowercase", nullptr));
        actionRead_Only->setText(QCoreApplication::translate("MainWindow", "Read-Only", nullptr));
        actionAlwayOnTop->setText(QCoreApplication::translate("MainWindow", "Always On Top", nullptr));
        actionZoomIn->setText(QCoreApplication::translate("MainWindow", "ZoomIn", nullptr));
        actionZoomOut->setText(QCoreApplication::translate("MainWindow", "ZoomOut", nullptr));
        actionWord_Wrap->setText(QCoreApplication::translate("MainWindow", "Word Wrap", nullptr));
        actionFull_Screen->setText(QCoreApplication::translate("MainWindow", "Full Screen", nullptr));
        actionTool_Bar->setText(QCoreApplication::translate("MainWindow", "Tool Bar", nullptr));
        actionStatus_Bar->setText(QCoreApplication::translate("MainWindow", "Status Bar", nullptr));
        actionPeference->setText(QCoreApplication::translate("MainWindow", "Preferences", nullptr));
        actionUTF_8->setText(QCoreApplication::translate("MainWindow", "UTF-8", nullptr));
        actionUTF_16LE->setText(QCoreApplication::translate("MainWindow", "UTF-16LE", nullptr));
        actionUTF_16BE->setText(QCoreApplication::translate("MainWindow", "UTF-16BE", nullptr));
        actionUTF_32LE->setText(QCoreApplication::translate("MainWindow", "UTF-32LE", nullptr));
        actionUTF_32BE->setText(QCoreApplication::translate("MainWindow", "UTF-32BE", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        menuEdit->setTitle(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        menuInsert->setTitle(QCoreApplication::translate("MainWindow", "Insert", nullptr));
        menuConvert_To->setTitle(QCoreApplication::translate("MainWindow", "Convert To", nullptr));
        menuView->setTitle(QCoreApplication::translate("MainWindow", "View", nullptr));
        menuZoom->setTitle(QCoreApplication::translate("MainWindow", "Zoom", nullptr));
        menuOPtions->setTitle(QCoreApplication::translate("MainWindow", "OPtions", nullptr));
        menuEnCoding->setTitle(QCoreApplication::translate("MainWindow", "Encoding", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
