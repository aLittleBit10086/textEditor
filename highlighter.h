#ifndef HIGHLIGHTER_H
#define HIGHLIGHTER_H

#include <QObject>
#include <QSyntaxHighlighter>
#include <QTextDocument>
#include <QRegularExpression>
#include <QVector>

class highLighter : public QSyntaxHighlighter
{
    Q_OBJECT
public:
    highLighter(QTextDocument *parent = nullptr);

    // QSyntaxHighlighter interface
protected:
    void highlightBlock(const QString &text) override;
private:
    struct lighterRole{
        QRegularExpression express;
        QTextCharFormat format;
    };
    QVector<lighterRole> lighterRoles;
};


#endif // HIGHLIGHTER_H
