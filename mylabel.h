#ifndef MYLABEL_H
#define MYLABEL_H

#include <QLabel>

class MyLabel : public QLabel
{
    Q_OBJECT

public:
    explicit MyLabel(const QString &text, QWidget *parent = nullptr)
        : QLabel(text, parent)
    {
        setStyleSheet("color: blue; font-size: 16px; font-weight: bold;");
    }

    explicit MyLabel(QWidget *parent = nullptr)
        : QLabel(parent)
    {
        setStyleSheet("color: blue; font-size: 16px; font-weight: bold;");
    }
};

#endif // MYLABEL_H
