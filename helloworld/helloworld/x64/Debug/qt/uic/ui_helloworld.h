/********************************************************************************
** Form generated from reading UI file 'helloworld.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HELLOWORLD_H
#define UI_HELLOWORLD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_helloworldClass
{
public:
    QWidget *centralWidget;
    QLabel *label;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *helloworldClass)
    {
        if (helloworldClass->objectName().isEmpty())
            helloworldClass->setObjectName("helloworldClass");
        helloworldClass->resize(600, 400);
        centralWidget = new QWidget(helloworldClass);
        centralWidget->setObjectName("centralWidget");
        label = new QLabel(centralWidget);
        label->setObjectName("label");
        label->setGeometry(QRect(240, 150, 121, 16));
        helloworldClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(helloworldClass);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 600, 21));
        helloworldClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(helloworldClass);
        mainToolBar->setObjectName("mainToolBar");
        helloworldClass->addToolBar(Qt::ToolBarArea::LeftToolBarArea, mainToolBar);
        statusBar = new QStatusBar(helloworldClass);
        statusBar->setObjectName("statusBar");
        helloworldClass->setStatusBar(statusBar);

        retranslateUi(helloworldClass);

        QMetaObject::connectSlotsByName(helloworldClass);
    } // setupUi

    void retranslateUi(QMainWindow *helloworldClass)
    {
        helloworldClass->setWindowTitle(QCoreApplication::translate("helloworldClass", "helloworld", nullptr));
        label->setText(QCoreApplication::translate("helloworldClass", "Hello World", nullptr));
    } // retranslateUi

};

namespace Ui {
    class helloworldClass: public Ui_helloworldClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HELLOWORLD_H
