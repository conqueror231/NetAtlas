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
    stackedWidgetMain = ui->stackedWidgetMain;





    registerPage(PageType::Welcome, new WelcomePage());
    registerPage(PageType::Dashboard, new DashBoardPage());
    registerPage(PageType::Import, new ImportPage());
    registerPage(PageType::Settings, new SettingsPage());
    registerPage(PageType::Inventory, new InventoryPage());


    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Welcome));

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::registerPage(PageType pType, QWidget * widgetPtr){
    m_pages.insert(pType, widgetPtr);
    stackedWidgetMain->addWidget(m_pages.value(pType));
}

void MainWindow::on_welcomeBtn_clicked()
{
    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Welcome));
}


void MainWindow::on_dashboardBtn_clicked()
{
    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Dashboard));

}


void MainWindow::on_importBtn_clicked()
{

    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Import));

}


void MainWindow::on_inventoryBtn_clicked()
{
    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Inventory));

}


void MainWindow::on_settingsBtn_clicked()
{
    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Settings));

}

