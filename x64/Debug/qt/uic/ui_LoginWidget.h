/********************************************************************************
** Form generated from reading UI file 'LoginWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINWIDGET_H
#define UI_LOGINWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LoginWidgetClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *logoLabel;
    QLabel *titleLabel;
    QSpacerItem *verticalSpacer_2;
    QWidget *formWidget;
    QVBoxLayout *formLayout;
    QWidget *usernameWidget;
    QHBoxLayout *usernameLayout;
    QLabel *usernameIcon;
    QLineEdit *usernameEdit;
    QWidget *passwordWidget;
    QHBoxLayout *passwordLayout;
    QLabel *passwordIcon;
    QLineEdit *passwordEdit;
    QPushButton *loginBtn;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *LoginWidgetClass)
    {
        if (LoginWidgetClass->objectName().isEmpty())
            LoginWidgetClass->setObjectName("LoginWidgetClass");
        LoginWidgetClass->resize(400, 500);
        QIcon icon;
        icon.addFile(QString::fromUtf8("../../resources/windows.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        LoginWidgetClass->setWindowIcon(icon);
        verticalLayout = new QVBoxLayout(LoginWidgetClass);
        verticalLayout->setSpacing(20);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(40, 40, 40, 40);
        logoLabel = new QLabel(LoginWidgetClass);
        logoLabel->setObjectName("logoLabel");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(logoLabel->sizePolicy().hasHeightForWidth());
        logoLabel->setSizePolicy(sizePolicy);
        logoLabel->setMinimumSize(QSize(120, 120));
        logoLabel->setMaximumSize(QSize(120, 120));
        logoLabel->setStyleSheet(QString::fromUtf8("border-radius: 60px;"));
        logoLabel->setPixmap(QPixmap(QString::fromUtf8(":/icons/vido.png")));
        logoLabel->setScaledContents(true);
        logoLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(logoLabel);

        titleLabel = new QLabel(LoginWidgetClass);
        titleLabel->setObjectName("titleLabel");
        titleLabel->setStyleSheet(QString::fromUtf8("font-size: 20px; font-weight: bold; color: #1e293b;"));
        titleLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(titleLabel);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        formWidget = new QWidget(LoginWidgetClass);
        formWidget->setObjectName("formWidget");
        formLayout = new QVBoxLayout(formWidget);
        formLayout->setSpacing(15);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        usernameWidget = new QWidget(formWidget);
        usernameWidget->setObjectName("usernameWidget");
        usernameLayout = new QHBoxLayout(usernameWidget);
        usernameLayout->setSpacing(10);
        usernameLayout->setObjectName("usernameLayout");
        usernameLayout->setContentsMargins(0, 0, 0, 0);
        usernameIcon = new QLabel(usernameWidget);
        usernameIcon->setObjectName("usernameIcon");
        usernameIcon->setMinimumSize(QSize(32, 32));
        usernameIcon->setMaximumSize(QSize(32, 32));
        usernameIcon->setStyleSheet(QString::fromUtf8("background-color: #e2e8f0; border-radius: 6px;"));
        usernameIcon->setAlignment(Qt::AlignmentFlag::AlignCenter);

        usernameLayout->addWidget(usernameIcon);

        usernameEdit = new QLineEdit(usernameWidget);
        usernameEdit->setObjectName("usernameEdit");
        usernameEdit->setStyleSheet(QString::fromUtf8("padding: 10px; border: 1px solid #e2e8f0; border-radius: 6px;"));

        usernameLayout->addWidget(usernameEdit);


        formLayout->addWidget(usernameWidget);

        passwordWidget = new QWidget(formWidget);
        passwordWidget->setObjectName("passwordWidget");
        passwordLayout = new QHBoxLayout(passwordWidget);
        passwordLayout->setSpacing(10);
        passwordLayout->setObjectName("passwordLayout");
        passwordLayout->setContentsMargins(0, 0, 0, 0);
        passwordIcon = new QLabel(passwordWidget);
        passwordIcon->setObjectName("passwordIcon");
        passwordIcon->setMinimumSize(QSize(32, 32));
        passwordIcon->setMaximumSize(QSize(32, 32));
        passwordIcon->setStyleSheet(QString::fromUtf8("background-color: #e2e8f0; border-radius: 6px;"));
        passwordIcon->setAlignment(Qt::AlignmentFlag::AlignCenter);

        passwordLayout->addWidget(passwordIcon);

        passwordEdit = new QLineEdit(passwordWidget);
        passwordEdit->setObjectName("passwordEdit");
        passwordEdit->setStyleSheet(QString::fromUtf8("padding: 10px; border: 1px solid #e2e8f0; border-radius: 6px;"));
        passwordEdit->setEchoMode(QLineEdit::EchoMode::Password);

        passwordLayout->addWidget(passwordEdit);


        formLayout->addWidget(passwordWidget);

        loginBtn = new QPushButton(formWidget);
        loginBtn->setObjectName("loginBtn");
        loginBtn->setStyleSheet(QString::fromUtf8("QPushButton { padding: 12px 32px; background-color: #2563eb; color: white; border: none; border-radius: 8px; font-size: 14px; font-weight: bold; } QPushButton:hover { background-color: #1d4ed8; } QPushButton:pressed { background-color: #1e40af; }"));

        formLayout->addWidget(loginBtn);


        verticalLayout->addWidget(formWidget);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        retranslateUi(LoginWidgetClass);

        QMetaObject::connectSlotsByName(LoginWidgetClass);
    } // setupUi

    void retranslateUi(QWidget *LoginWidgetClass)
    {
        LoginWidgetClass->setWindowTitle(QCoreApplication::translate("LoginWidgetClass", "\346\231\272\350\203\275\346\216\247\347\203\237\347\233\221\346\216\247\347\263\273\347\273\237 - \347\231\273\345\275\225", nullptr));
        logoLabel->setText(QString());
        titleLabel->setText(QCoreApplication::translate("LoginWidgetClass", "\346\231\272\350\203\275\346\216\247\347\203\237\347\233\221\346\216\247\347\263\273\347\273\237", nullptr));
        usernameIcon->setText(QCoreApplication::translate("LoginWidgetClass", "\347\224\250\346\210\267\345\220\215", nullptr));
        usernameEdit->setPlaceholderText(QCoreApplication::translate("LoginWidgetClass", "\350\257\267\350\276\223\345\205\245\347\224\250\346\210\267\345\220\215", nullptr));
        passwordIcon->setText(QCoreApplication::translate("LoginWidgetClass", "\345\257\206\347\240\201", nullptr));
        passwordEdit->setPlaceholderText(QCoreApplication::translate("LoginWidgetClass", "\350\257\267\350\276\223\345\205\245\345\257\206\347\240\201", nullptr));
        loginBtn->setText(QCoreApplication::translate("LoginWidgetClass", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginWidgetClass: public Ui_LoginWidgetClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINWIDGET_H
