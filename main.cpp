#include "networkplt.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    NetworkPlt w;
    w.show();
    return a.exec();
}
