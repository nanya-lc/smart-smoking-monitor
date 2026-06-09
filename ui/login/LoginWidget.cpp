#include "LoginWidget.h"
#include "ui_LoginWidget.h"
#include "../../core/database/DatabaseManager.h"
#include <QMessageBox>

LoginWidget::LoginWidget(QWidget* parent)
    : QWidget(parent)
    , ui(new Ui::LoginWidgetClass()) {
    ui->setupUi(this);

    DatabaseManager::getInstance().initDatabase();
    setWindowIcon(
        QIcon(":/icons/windows.png")
    );
    connect(ui->loginBtn, &QPushButton::clicked, this, &LoginWidget::onLoginClicked);
}

LoginWidget::~LoginWidget() {
    delete ui;
}

void LoginWidget::onLoginClicked() {
    QString username = ui->usernameEdit->text().trimmed();
    QString password = ui->passwordEdit->text();

    if (username.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "提示", "用户名和密码不能为空！");
        return;
    }

    UserInfo userInfo = DatabaseManager::getInstance().verifyUser(username, password);
    
    if (userInfo.role != UserRole::Invalid) {
        emit sigLoginSuccess(userInfo);
    } else {
        QMessageBox::warning(this, "错误", "用户名或密码错误！");
    }
}
