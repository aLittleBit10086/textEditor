#ifndef REFERENCE_H
#define REFERENCE_H

#include <QWidget>
#include <QFontDialog>

namespace Ui {
class reference;
}

class reference : public QWidget
{
    Q_OBJECT

public:
    explicit reference(QWidget *parent = nullptr);
    ~reference();

private slots:
    void on_radioButton_2_clicked();

    void on_radioButton_clicked();

    void on_listWidget_currentRowChanged(int currentRow);

    void on_pushButton_clicked();

private:
    Ui::reference *ui;
signals:
    void bkColor(QString color);
    void setFont(QFont font);
};

#endif // REFERENCE_H
