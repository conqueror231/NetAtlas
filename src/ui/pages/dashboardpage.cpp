#include "dashboardpage.h"
#include "ui_dashboardpage.h"

DashBoardPage::DashBoardPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DashBoardPage)
{
    ui->setupUi(this);
}

DashBoardPage::~DashBoardPage()
{
    delete ui;
}
