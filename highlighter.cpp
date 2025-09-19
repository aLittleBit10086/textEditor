#include "highlighter.h"

highLighter::highLighter(QTextDocument *parent)
    :QSyntaxHighlighter(parent)
{
    //高亮规则
    QTextCharFormat Format;
    Format.setForeground(Qt::darkBlue);
    QStringList Patterns = {
        "\\bint\\b", "\\bdouble\\b", "\\bwhile\\b", "\\bfor\\b",
        "\\bfloat\\b", "\\bvoid\\b", "\\breturn\\b", "\\bbyte\\b",
        "\\bchar\\b", "\\bstring\\b", "\\bbool\\b"
    };
    for(const QString& pattern : Patterns){
        lighterRole role={QRegularExpression(pattern),Format};
        lighterRoles.append(role);
    }

}

void highLighter::highlightBlock(const QString &text)
{
    for(const lighterRole& role : lighterRoles){
        QRegularExpressionMatchIterator itrator=role.express.globalMatch(text);
        while(itrator.hasNext()){
            QRegularExpressionMatch match = itrator.next();
            setFormat(match.capturedStart(),match.capturedLength(),role.format);
        }
    }
}
