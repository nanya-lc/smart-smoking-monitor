/********************************************************************************
** Form generated from reading UI file 'DevOpsPage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVOPSPAGE_H
#define UI_DEVOPSPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DevOpsPageClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;

    void setupUi(QWidget *DevOpsPageClass)
    {
        if (DevOpsPageClass->objectName().isEmpty())
            DevOpsPageClass->setObjectName("DevOpsPageClass");
        DevOpsPageClass->resize(800, 600);
        verticalLayout = new QVBoxLayout(DevOpsPageClass);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(DevOpsPageClass);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font-size: 24px; font-weight: bold; color: #1e293b;"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);


        retranslateUi(DevOpsPageClass);

        QMetaObject::connectSlotsByName(DevOpsPageClass);
    } // setupUi

    void retranslateUi(QWidget *DevOpsPageClass)
    {
        DevOpsPageClass->setWindowTitle(QCoreApplication::translate("DevOpsPageClass", "Form", nullptr));
        label->setText(QCoreApplication::translate("DevOpsPageClass", "\350\277\220\347\273\264\345\267\245\344\275\234\345\217\260 - \347\263\273\347\273\237\347\233\221\346\216\247\344\270\216\346\250\241\345\236\213\350\260\203\344\274\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DevOpsPageClass: public Ui_DevOpsPageClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVOPSPAGE_H
