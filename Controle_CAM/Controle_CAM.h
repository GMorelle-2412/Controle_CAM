#pragma once

#include <QtWidgets/QMainWindow>
#include <QByteArray.h>
#include <QSerialPort>
#include "ui_Controle_CAM.h"

class Controle_CAM : public QMainWindow{

    Q_OBJECT

public:
    Controle_CAM(QWidget *parent = nullptr);
    ~Controle_CAM();

private:
    Ui::Controle_CAMClass ui;

    QSerialPort* port;

public slots:
    int init(const QString& portName);
};

