#include "filewriter.h"

fileWriter::fileWriter(QString path,QPlainTextEdit* ui)
{
    filePath=path;
    plainTextEdit=ui;
}
void fileWriter::run()
{
    QMutexLocker locker(&mutex);
    QFile saveFile(filePath);//要保存的文件
    if(!saveFile.open(QIODevice::WriteOnly)){
        qDebug()<<"保存文件打开失败";
        return;
    }
    //分块存储
    QString content=plainTextEdit->toPlainText();
    QTextStream stream(&saveFile);
    int chunkSize=4096;//每块有4096个字符
    int totalSize=content.size();//总共的字符
    for(int i=0;i<totalSize;i+=chunkSize)
        stream<<content.mid(i,chunkSize);
    saveFile.close();
}

