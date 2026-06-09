/********************************************************************************
** Form generated from reading UI file 'SmartSmokingMonitor.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SMARTSMOKINGMONITOR_H
#define UI_SMARTSMOKINGMONITOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SmartSmokingMonitorClass
{
public:
    QWidget *centralWidget;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *SmartSmokingMonitorClass)
    {
        if (SmartSmokingMonitorClass->objectName().isEmpty())
            SmartSmokingMonitorClass->setObjectName("SmartSmokingMonitorClass");
        SmartSmokingMonitorClass->resize(600, 400);
        centralWidget = new QWidget(SmartSmokingMonitorClass);
        centralWidget->setObjectName("centralWidget");
        SmartSmokingMonitorClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(SmartSmokingMonitorClass);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 600, 21));
        SmartSmokingMonitorClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(SmartSmokingMonitorClass);
        mainToolBar->setObjectName("mainToolBar");
        SmartSmokingMonitorClass->addToolBar(Qt::ToolBarArea::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(SmartSmokingMonitorClass);
        statusBar->setObjectName("statusBar");
        SmartSmokingMonitorClass->setStatusBar(statusBar);

        retranslateUi(SmartSmokingMonitorClass);

        QMetaObject::connectSlotsByName(SmartSmokingMonitorClass);
    } // setupUi

    void retranslateUi(QMainWindow *SmartSmokingMonitorClass)
    {
        SmartSmokingMonitorClass->setWindowTitle(QCoreApplication::translate("SmartSmokingMonitorClass", "SmartSmokingMonitor", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SmartSmokingMonitorClass: public Ui_SmartSmokingMonitorClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SMARTSMOKINGMONITOR_H
