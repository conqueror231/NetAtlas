#include "importpage.h"
#include "ui_importpage.h"
#include "../widgets/import/singleimportwidget.h"
#include "../widgets/import/bulkimportwidget.h"


ImportPage::ImportPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ImportPage)
{
    ui->setupUi(this);

    ui->tabWidget->clear();
    ui->tabWidget->addTab(new SingleImportWidget(), QString("Single") );
    ui->tabWidget->addTab(new BulkImportWidget(), QString("Bulk") );



}

ImportPage::~ImportPage()
{
    delete ui;
}
