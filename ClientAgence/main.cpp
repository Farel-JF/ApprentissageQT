#include "dab_window.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    DAB_Window w;
    w.show();
    return QApplication::exec();
}
