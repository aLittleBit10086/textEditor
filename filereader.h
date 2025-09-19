#ifndef FILEREADER_H
#define FILEREADER_H

#include <QObject>
#include <QThread>
#include <QFile>
#include <QDebug>

class fileReader : public QThread
{
    Q_OBJECT
public:
    fileReader(const QString& path,int tabCurIndex);

    // QThread interface
protected:
    void run() override;
private:
    QFile file;//文件对象
    quint64 chunkSize;//块大小
    quint64 currentChunk;//当前块号
    quint64 totalChunks;//总块数
    quint64 fileSize;//文件大小

    int index;//tabWidget的页面索引
signals:
    void chunkReady(QByteArray fileData,int index);
};



#endif // FILEREADER_H
