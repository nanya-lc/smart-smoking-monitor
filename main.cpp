#include "ui/login/LoginWidget.h"
#include "ui/monitor/MainWindow.h"
#include "models/UserInfo.h"
#include <QApplication>
#include <QFile>
#include <QDebug>
int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    //qDebug() << "windows:"
    //    << QFile::exists(":/icons/windows.png");

    //qDebug() << "vido:"
    //    << QFile::exists(":/icons/vido.png");

    //qDebug() << "qss:"
    //    << QFile::exists(":/SmartSmokingMonitor/style.qss");

    QFile styleFile(":/SmartSmokingMonitor/style.qss");
    if (styleFile.open(QFile::ReadOnly)) {
        QString styleSheet = QLatin1String(styleFile.readAll());
        app.setStyleSheet(styleSheet);
        styleFile.close();
    }

    LoginWidget* loginWidget = new LoginWidget();
    MainWindow* mainWindow = new MainWindow();

    QObject::connect(loginWidget, &LoginWidget::sigLoginSuccess, [=](const UserInfo& user) {
        loginWidget->close();
        mainWindow->loadUserView(user);
        mainWindow->show();
    });

    loginWidget->show();

    return app.exec();
}
