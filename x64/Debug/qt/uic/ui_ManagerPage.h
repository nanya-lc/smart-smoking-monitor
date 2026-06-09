/********************************************************************************
** Form generated from reading UI file 'ManagerPage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MANAGERPAGE_H
#define UI_MANAGERPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ManagerPageClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;

    void setupUi(QWidget *ManagerPageClass)
    {
        if (ManagerPageClass->objectName().isEmpty())
            ManagerPageClass->setObjectName("ManagerPageClass");
        ManagerPageClass->resize(800, 600);
        verticalLayout = new QVBoxLayout(ManagerPageClass);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(ManagerPageClass);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font-size: 24px; font-weight: bold; color: #1e293b;"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);


        retranslateUi(ManagerPageClass);

        QMetaObject::connectSlotsByName(ManagerPageClass);
    } // setupUi

    void retranslateUi(QWidget *ManagerPageClass)
    {
        ManagerPageClass->setWindowTitle(QCoreApplication::translate("ManagerPageClass", "Form", nullptr));
        label->setText(QCoreApplication::translate("ManagerPageClass", "\350\264\237\350\264\243\344\272\272\345\267\245\344\275\234\345\217\260 - \346\225\260\346\215\256\347\234\213\346\235\277\344\270\216\345\216\206\345\217\262\346\212\245\350\241\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ManagerPageClass: public Ui_ManagerPageClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MANAGERPAGE_H
