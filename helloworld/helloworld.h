#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_helloworld.h"

class helloworld : public QMainWindow
{
    Q_OBJECT

public:
    helloworld(QWidget *parent = nullptr);
    ~helloworld();

private:
    Ui::helloworldClass ui;
};

