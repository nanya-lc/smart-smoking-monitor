#include "MainWindow.h"
#include "ui_MainWindow.h"
#include "MonitorPage.h"
#include "ManagerPage.h"
#include "AdminPage.h"
#include "DevOpsPage.h"
#include <QIcon>
#include <QDebug>
#include <QFile>  
#include <QDirIterator>  
MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindowClass()) {
    ui->setupUi(this);
    setWindowIcon(
        QIcon(":/icons/windows.png")
    );
    connect(ui->listWidget, &QListWidget::currentRowChanged, ui->stackedWidget, &QStackedWidget::setCurrentIndex);
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::loadUserView(const UserInfo& user) {
    m_currentUser = user;
    clearMenu();

    switch (user.role) {
        case UserRole::Monitor:
            //setupMonitorMenu();
            //break;
            ui->listWidget->hide(); // 【关键】监控员：隐藏左侧菜单
            setupMonitorMenu();
            // this->showMaximized(); // 取消注释可让监控大屏默认最大化
            break;
        case UserRole::Manager:
            setupManagerMenu();
            break;
        case UserRole::Admin:
            setupAdminMenu();
            break;
        case UserRole::DevOps:
            setupDevOpsMenu();
            break;
        default:
            break;
    }
    if (ui->listWidget->isVisible() && ui->listWidget->count() > 0) {
        ui->listWidget->setCurrentRow(0);
    }
}

void MainWindow::clearMenu() {
    ui->listWidget->clear();
    while (ui->stackedWidget->count() > 0) {
        QWidget* widget = ui->stackedWidget->widget(0);
        ui->stackedWidget->removeWidget(widget);
        widget->deleteLater();
    }
}

void MainWindow::setupMonitorMenu() {
    //ui->listWidget->addItem("实时监控");
    //ui->listWidget->addItem("告警处置");

    //MonitorPage* page1 = new MonitorPage(this);
    //MonitorPage* page2 = new MonitorPage(this);
    //ui->stackedWidget->addWidget(page1);
    //ui->stackedWidget->addWidget(page2);
    MonitorPage* mainMonitorPage = new MonitorPage(this);
    ui->stackedWidget->addWidget(mainMonitorPage);
}

void MainWindow::setupManagerMenu() {
    ui->listWidget->addItem("数据看板");
    ui->listWidget->addItem("历史报表");

    ManagerPage* page1 = new ManagerPage(this);
    ManagerPage* page2 = new ManagerPage(this);
    ui->stackedWidget->addWidget(page1);
    ui->stackedWidget->addWidget(page2);

}

void MainWindow::setupAdminMenu() {
    ui->listWidget->addItem("用户管理");
    ui->listWidget->addItem("设备配置");

    AdminPage* page1 = new AdminPage(this);
    AdminPage* page2 = new AdminPage(this);
    ui->stackedWidget->addWidget(page1);
    ui->stackedWidget->addWidget(page2);

}

void MainWindow::setupDevOpsMenu() {
    ui->listWidget->addItem("系统监控");
    ui->listWidget->addItem("模型调优");

    DevOpsPage* page1 = new DevOpsPage(this);
    DevOpsPage* page2 = new DevOpsPage(this);
    ui->stackedWidget->addWidget(page1);
    ui->stackedWidget->addWidget(page2);

}
