#pragma once
#pragma execution_character_set("utf-8")

#include <QWidget>
#include "../../models/UserInfo.h"

QT_BEGIN_NAMESPACE
namespace Ui { class LoginWidgetClass; }
QT_END_NAMESPACE

class LoginWidget : public QWidget {
    Q_OBJECT

public:
    LoginWidget(QWidget* parent = nullptr);
    ~LoginWidget();

signals:
    void sigLoginSuccess(UserInfo userInfo);

private slots:
    void onLoginClicked();

private:
    Ui::LoginWidgetClass* ui;
};
