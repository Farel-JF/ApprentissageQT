#include "centraledalarme.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    CentraleDalarme w;
    w.show();
    return QApplication::exec();
}
