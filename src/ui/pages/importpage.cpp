#include "importpage.h"
#include "ui_importpage.h"

ImportPage::ImportPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ImportPage)
{
    ui->setupUi(this);
}

ImportPage::~ImportPage()
{
    delete ui;
}
