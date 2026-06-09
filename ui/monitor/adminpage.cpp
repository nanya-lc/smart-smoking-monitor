#include "AdminPage.h"
#include "ui_AdminPage.h"

AdminPage::AdminPage(QWidget* parent)
    : QWidget(parent)
    , ui(new Ui::AdminPageClass()) {
    ui->setupUi(this);
}

AdminPage::~AdminPage() {
    delete ui;
}
