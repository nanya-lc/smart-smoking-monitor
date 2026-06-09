#pragma once
#pragma execution_character_set("utf-8")

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class AdminPageClass; }
QT_END_NAMESPACE

class AdminPage : public QWidget {
    Q_OBJECT

public:
    AdminPage(QWidget* parent = nullptr);
    ~AdminPage();

private:
    Ui::AdminPageClass* ui;
};
