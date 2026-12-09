#include "Controle_CAM.h"

Controle_CAM::Controle_CAM(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);

    init("COM3");
}


int Controle_CAM::init(const QString& portName) {
    //Configuration du port
    this->port = new QSerialPort();
    port->setPortName(portName);
    port->setBaudRate(QSerialPort::Baud9600);
    port->setDataBits(QSerialPort::Data8);
    port->setParity(QSerialPort::NoParity);
    port->setStopBits(QSerialPort::OneStop);
    port->setFlowControl(QSerialPort::NoFlowControl);

    if (!port->open(QIODevice::ReadWrite)) {
        qDebug() << "Le port n'est pas corecte";
        return 1;
    }

    //Allumer la cam
    QByteArray trame;
    trame.append(static_cast<char>(0x01));
    trame.append(static_cast<char>(0x04));
    trame.append(static_cast<char>(0x00));
    trame.append(static_cast<char>(0x02));
    trame.append(static_cast<char>(0xFF));

    port->write(trame);

    return 0;
}


Controle_CAM::~Controle_CAM()
{}

