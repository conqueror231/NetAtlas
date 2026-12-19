#include "singleimportwidget.h"
#include "ui_singleimportwidget.h"

SingleImportWidget::SingleImportWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SingleImportWidget)
{
    ui->setupUi(this);
}

SingleImportWidget::~SingleImportWidget()
{
    delete ui;
}
