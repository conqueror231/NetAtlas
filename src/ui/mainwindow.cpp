#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "./pages/welcomepage.h"
#include "./pages/dashboardpage.h"
#include "./pages/importpage.h"
#include "./pages/settingspage.h"
#include "./pages/inventorypage.h"




MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);




    registerPage(PageType::Welcome, new WelcomePage());
    registerPage(PageType::Dashboard, new DashBoardPage());
    registerPage(PageType::Import, new ImportPage());
    registerPage(PageType::Settings, new SettingsPage());
    registerPage(PageType::Inventory, new InventoryPage());


    ui->stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Welcome));

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::registerPage(PageType pType, QWidget * widgetPtr){
    m_pages.insert(pType, widgetPtr);
    ui->stackedWidgetMain->addWidget(widgetPtr);
}

void MainWindow::on_welcomeBtn_clicked()
{
    ui->stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Welcome));
}


void MainWindow::on_dashboardBtn_clicked()
{
     ui->stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Dashboard));

}


void MainWindow::on_importBtn_clicked()
{

     ui->stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Import));

}


void MainWindow::on_inventoryBtn_clicked()
{
     ui->stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Inventory));

}


void MainWindow::on_settingsBtn_clicked()
{
     ui->stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Settings));

}

