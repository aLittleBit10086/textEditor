#include "reference.h"
#include "ui_reference.h"

reference::reference(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::reference)
{
    ui->setupUi(this);
}

reference::~reference()
{
    delete ui;
}

void reference::on_radioButton_2_clicked()
{
    emit bkColor("#2D2D2D");
}

void reference::on_radioButton_clicked()
{
    emit bkColor("#D3D3D3");
}

void reference::on_listWidget_currentRowChanged(int currentRow)
{
    if(currentRow==0){
        ui->stackedWidget->setCurrentIndex(0);
    }else if(currentRow==1){
        ui->stackedWidget->setCurrentIndex(1);
    }
}


void reference::on_pushButton_clicked()
{
    bool ok;
    QFont font=QFontDialog::getFont(&ok);
    if(ok)
        emit setFont(font);
}

