#include "filereader.h"

fileReader::fileReader(const QString& path,int tabCurIndex)
{
    file.setFileName(path);
    index=tabCurIndex;
}

void fileReader::run()
{
    if(!file.exists() || !file.open(QIODevice::ReadOnly)){
        qDebug()<<"文件不存在或打不开";
        return;
    }
    fileSize=file.size();
    chunkSize=4096;//4kb
    currentChunk=0;
    totalChunks=(fileSize+chunkSize-1)/chunkSize;
    //读取文件数据
    QByteArray data;
    while(!file.atEnd()){
        data=file.read(chunkSize);
        emit chunkReady(data,index);
        currentChunk++;
        msleep(15);
    }
    file.close();
}
