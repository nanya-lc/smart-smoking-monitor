/********************************************************************************
** Form generated from reading UI file 'AdminPage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINPAGE_H
#define UI_ADMINPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminPageClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;

    void setupUi(QWidget *AdminPageClass)
    {
        if (AdminPageClass->objectName().isEmpty())
            AdminPageClass->setObjectName("AdminPageClass");
        AdminPageClass->resize(800, 600);
        verticalLayout = new QVBoxLayout(AdminPageClass);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(AdminPageClass);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font-size: 24px; font-weight: bold; color: #1e293b;"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);


        retranslateUi(AdminPageClass);

        QMetaObject::connectSlotsByName(AdminPageClass);
    } // setupUi

    void retranslateUi(QWidget *AdminPageClass)
    {
        AdminPageClass->setWindowTitle(QCoreApplication::translate("AdminPageClass", "Form", nullptr));
        label->setText(QCoreApplication::translate("AdminPageClass", "\347\256\241\347\220\206\345\221\230\345\267\245\344\275\234\345\217\260 - \347\224\250\346\210\267\347\256\241\347\220\206\344\270\216\350\256\276\345\244\207\351\205\215\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AdminPageClass: public Ui_AdminPageClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINPAGE_H
