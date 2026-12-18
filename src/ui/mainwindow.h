#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>


enum class PageType{
    Welcome,
    Dashboard,
    Import,
    Settings,
    Inventory
};

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_welcomeBtn_clicked();

    void on_dashboardBtn_clicked();

    void on_importBtn_clicked();

    void on_inventoryBtn_clicked();

    void on_settingsBtn_clicked();

private:
    Ui::MainWindow *ui;
    QHash<PageType, QWidget*> m_pages;
    class QStackedWidget * stackedWidgetMain;

    void registerPage(PageType pType, QWidget * widgetPtr);
};
#endif // MAINWINDOW_H
