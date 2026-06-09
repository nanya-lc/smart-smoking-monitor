#include "DevOpsPage.h"
#include "ui_DevOpsPage.h"

DevOpsPage::DevOpsPage(QWidget* parent)
    : QWidget(parent)
    , ui(new Ui::DevOpsPageClass()) {
    ui->setupUi(this);
}

DevOpsPage::~DevOpsPage() {
    delete ui;
}
