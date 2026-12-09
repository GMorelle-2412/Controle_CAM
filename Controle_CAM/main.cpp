#include "Controle_CAM.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    Controle_CAM window;
    window.show();
    return app.exec();
}
