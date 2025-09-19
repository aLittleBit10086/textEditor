/********************************************************************************
** Form generated from reading UI file 'reference.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REFERENCE_H
#define UI_REFERENCE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_reference
{
public:
    QGridLayout *gridLayout;
    QStackedWidget *stackedWidget;
    QWidget *general;
    QGridLayout *gridLayout_2;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_5;
    QPushButton *pushButton;
    QWidget *colorTheme;
    QGridLayout *gridLayout_3;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_4;
    QRadioButton *radioButton_2;
    QRadioButton *radioButton;
    QListWidget *listWidget;
    QPushButton *quit;

    void setupUi(QWidget *reference)
    {
        if (reference->objectName().isEmpty())
            reference->setObjectName("reference");
        reference->resize(600, 300);
        reference->setMinimumSize(QSize(600, 300));
        reference->setMaximumSize(QSize(600, 300));
        reference->setStyleSheet(QString::fromUtf8("border:3px solid black;\n"
"background-color:gray;"));
        gridLayout = new QGridLayout(reference);
        gridLayout->setObjectName("gridLayout");
        stackedWidget = new QStackedWidget(reference);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setStyleSheet(QString::fromUtf8("border:1px solid black;"));
        general = new QWidget();
        general->setObjectName("general");
        general->setStyleSheet(QString::fromUtf8("border:0px solid black;"));
        gridLayout_2 = new QGridLayout(general);
        gridLayout_2->setObjectName("gridLayout_2");
        groupBox = new QGroupBox(general);
        groupBox->setObjectName("groupBox");
        gridLayout_5 = new QGridLayout(groupBox);
        gridLayout_5->setObjectName("gridLayout_5");
        pushButton = new QPushButton(groupBox);
        pushButton->setObjectName("pushButton");
        pushButton->setMinimumSize(QSize(0, 50));
        pushButton->setMaximumSize(QSize(16777215, 50));
        pushButton->setStyleSheet(QString::fromUtf8("border:1px solid black;"));

        gridLayout_5->addWidget(pushButton, 0, 0, 1, 1);


        gridLayout_2->addWidget(groupBox, 0, 0, 1, 1);

        stackedWidget->addWidget(general);
        colorTheme = new QWidget();
        colorTheme->setObjectName("colorTheme");
        colorTheme->setStyleSheet(QString::fromUtf8("border:0px solid black;"));
        gridLayout_3 = new QGridLayout(colorTheme);
        gridLayout_3->setObjectName("gridLayout_3");
        groupBox_2 = new QGroupBox(colorTheme);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setStyleSheet(QString::fromUtf8("border:0px solid black;"));
        gridLayout_4 = new QGridLayout(groupBox_2);
        gridLayout_4->setObjectName("gridLayout_4");
        radioButton_2 = new QRadioButton(groupBox_2);
        radioButton_2->setObjectName("radioButton_2");
        radioButton_2->setStyleSheet(QString::fromUtf8("border:0px solid black;"));
        radioButton_2->setCheckable(true);
        radioButton_2->setChecked(false);

        gridLayout_4->addWidget(radioButton_2, 0, 1, 1, 1);

        radioButton = new QRadioButton(groupBox_2);
        radioButton->setObjectName("radioButton");
        radioButton->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        radioButton->setStyleSheet(QString::fromUtf8("border:0px solid black;"));

        gridLayout_4->addWidget(radioButton, 0, 0, 1, 1);


        gridLayout_3->addWidget(groupBox_2, 0, 0, 1, 1);

        stackedWidget->addWidget(colorTheme);

        gridLayout->addWidget(stackedWidget, 1, 1, 1, 1);

        listWidget = new QListWidget(reference);
        new QListWidgetItem(listWidget);
        new QListWidgetItem(listWidget);
        listWidget->setObjectName("listWidget");
        listWidget->setStyleSheet(QString::fromUtf8("border:1px solid black;"));

        gridLayout->addWidget(listWidget, 1, 0, 1, 1);

        quit = new QPushButton(reference);
        quit->setObjectName("quit");
        quit->setMinimumSize(QSize(100, 0));
        quit->setMaximumSize(QSize(100, 16777215));
        quit->setStyleSheet(QString::fromUtf8("border:1px solid black;\n"
"border-radius:20px;"));

        gridLayout->addWidget(quit, 2, 0, 1, 1);

        gridLayout->setColumnStretch(0, 1);
        gridLayout->setColumnStretch(1, 2);

        retranslateUi(reference);
        QObject::connect(quit, &QPushButton::clicked, reference, qOverload<>(&QWidget::close));

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(reference);
    } // setupUi

    void retranslateUi(QWidget *reference)
    {
        reference->setWindowTitle(QCoreApplication::translate("reference", "Form", nullptr));
        groupBox->setTitle(QString());
        pushButton->setText(QCoreApplication::translate("reference", "Font", nullptr));
        groupBox_2->setTitle(QString());
        radioButton_2->setText(QCoreApplication::translate("reference", "Dark", nullptr));
        radioButton->setText(QCoreApplication::translate("reference", "Light", nullptr));

        const bool __sortingEnabled = listWidget->isSortingEnabled();
        listWidget->setSortingEnabled(false);
        QListWidgetItem *___qlistwidgetitem = listWidget->item(0);
        ___qlistwidgetitem->setText(QCoreApplication::translate("reference", "General", nullptr));
        QListWidgetItem *___qlistwidgetitem1 = listWidget->item(1);
        ___qlistwidgetitem1->setText(QCoreApplication::translate("reference", "Color Theme", nullptr));
        listWidget->setSortingEnabled(__sortingEnabled);

        quit->setText(QCoreApplication::translate("reference", "\350\277\224\345\233\236", nullptr));
    } // retranslateUi

};

namespace Ui {
    class reference: public Ui_reference {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REFERENCE_H
