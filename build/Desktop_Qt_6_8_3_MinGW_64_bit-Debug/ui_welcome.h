/********************************************************************************
** Form generated from reading UI file 'welcome.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WELCOME_H
#define UI_WELCOME_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_welcome
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QFrame *line;
    QHBoxLayout *horizontalLayout;
    QPushButton *btn_new;
    QPushButton *btn_open;

    void setupUi(QWidget *welcome)
    {
        if (welcome->objectName().isEmpty())
            welcome->setObjectName("welcome");
        welcome->resize(600, 300);
        welcome->setMinimumSize(QSize(600, 300));
        welcome->setMaximumSize(QSize(600, 300));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/icons/editor.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        welcome->setWindowIcon(icon);
        gridLayout = new QGridLayout(welcome);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(welcome);
        label->setObjectName("label");
        label->setMinimumSize(QSize(0, 150));
        label->setMaximumSize(QSize(16777215, 150));
        QFont font;
        font.setPointSize(22);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        line = new QFrame(welcome);
        line->setObjectName("line");
        line->setMaximumSize(QSize(400, 16777215));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout->addWidget(line, 1, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btn_new = new QPushButton(welcome);
        btn_new->setObjectName("btn_new");
        btn_new->setMinimumSize(QSize(0, 40));

        horizontalLayout->addWidget(btn_new);

        btn_open = new QPushButton(welcome);
        btn_open->setObjectName("btn_open");
        btn_open->setMinimumSize(QSize(0, 40));

        horizontalLayout->addWidget(btn_open);


        gridLayout->addLayout(horizontalLayout, 2, 0, 1, 1);


        retranslateUi(welcome);

        QMetaObject::connectSlotsByName(welcome);
    } // setupUi

    void retranslateUi(QWidget *welcome)
    {
        welcome->setWindowTitle(QCoreApplication::translate("welcome", "Form", nullptr));
        label->setText(QCoreApplication::translate("welcome", "Welcom To TextEditor", nullptr));
        btn_new->setText(QCoreApplication::translate("welcome", "Creat New", nullptr));
        btn_open->setText(QCoreApplication::translate("welcome", "Open", nullptr));
    } // retranslateUi

};

namespace Ui {
    class welcome: public Ui_welcome {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WELCOME_H
