#ifndef WELCOME_H
#define WELCOME_H

#include <QWidget>
#include <QFileDialog>

namespace Ui {
class welcome;
}

class welcome : public QWidget
{
    Q_OBJECT

public:
    explicit welcome(QWidget *parent = nullptr);
    ~welcome();

private slots:
    void on_btn_new_clicked();

    void on_btn_open_clicked();

private:
    Ui::welcome *ui;
};

#endif // WELCOME_H
