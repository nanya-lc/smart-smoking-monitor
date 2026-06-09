#pragma once
#pragma execution_character_set("utf-8")

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class DevOpsPageClass; }
QT_END_NAMESPACE

class DevOpsPage : public QWidget {
    Q_OBJECT

public:
    DevOpsPage(QWidget* parent = nullptr);
    ~DevOpsPage();

private:
    Ui::DevOpsPageClass* ui;
};
