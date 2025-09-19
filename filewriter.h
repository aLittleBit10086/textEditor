#ifndef FILEWRITER_H
#define FILEWRITER_H

#include <QObject>
#include <QThread>
#include <QFileDialog>
#include <QPlainTextEdit>
#include <QMutex>
#include <QMutexLocker>

class fileWriter : public QThread
{
    Q_OBJECT
public:
    explicit fileWriter(QString path,QPlainTextEdit* ui);
private:
    QString filePath;//文件路径
    QPlainTextEdit* plainTextEdit;//plainTextEdit界面
    QMutex mutex;
protected:
    void run() override;
};



#endif // FILEWRITER_H
