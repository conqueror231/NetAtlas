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
    m_pages.insert(PageType::Welcome,new WelcomePage());
    m_pages.insert(PageType::Dashboard,new DashBoardPage());
    m_pages.insert(PageType::Import,new ImportPage());
    m_pages.insert(PageType::Settings,new SettingsPage());
    m_pages.insert(PageType::Inventory,new InventoryPage());



    stackedWidgetMain = ui->stackedWidgetMain;
    stackedWidgetMain->addWidget(m_pages.value(PageType::Welcome));
    stackedWidgetMain->addWidget(m_pages.value(PageType::Dashboard));
    stackedWidgetMain->addWidget(m_pages.value(PageType::Import));
    stackedWidgetMain->addWidget(m_pages.value(PageType::Settings));
    stackedWidgetMain->addWidget(m_pages.value(PageType::Inventory));


    stackedWidgetMain->setCurrentWidget(m_pages.value(PageType::Welcome));

}

MainWindow::~MainWindow()
{
    delete ui;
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

