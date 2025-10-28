#include <QApplication>
#include "mylabel.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    
    MyLabel *label = new MyLabel("Hello World!");
    label->resize(200, 100);
    label->show();
    
    return app.exec();
}

