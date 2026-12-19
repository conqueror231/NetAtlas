#include "bulkimportwidget.h"
#include "ui_bulkimportwidget.h"

BulkImportWidget::BulkImportWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::BulkImportWidget)
{
    ui->setupUi(this);
}

BulkImportWidget::~BulkImportWidget()
{
    delete ui;
}
