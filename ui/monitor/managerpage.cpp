#include "ManagerPage.h"
#include "ui_ManagerPage.h"

ManagerPage::ManagerPage(QWidget* parent)
    : QWidget(parent)
    , ui(new Ui::ManagerPageClass()) {
    ui->setupUi(this);
}

ManagerPage::~ManagerPage() {
    delete ui;
}
