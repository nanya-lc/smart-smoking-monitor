#pragma once
#pragma execution_character_set("utf-8")

#include <QMainWindow>
#include "../../models/UserInfo.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindowClass; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget* parent = nullptr);
    ~MainWindow();

    void loadUserView(const UserInfo& user);

private:
    void clearMenu();
    void setupMonitorMenu();
    void setupManagerMenu();
    void setupAdminMenu();
    void setupDevOpsMenu();

    Ui::MainWindowClass* ui;
    UserInfo m_currentUser;
};
