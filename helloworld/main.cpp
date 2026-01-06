#include "helloworld.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    helloworld window;
    window.show();
    return app.exec();
}
