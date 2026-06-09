#pragma once
#pragma execution_character_set("utf-8")

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class ManagerPageClass; }
QT_END_NAMESPACE

class ManagerPage : public QWidget {
    Q_OBJECT

public:
    ManagerPage(QWidget* parent = nullptr);
    ~ManagerPage();

private:
    Ui::ManagerPageClass* ui;
};
