#ifndef SINGLEIMPORTWIDGET_H
#define SINGLEIMPORTWIDGET_H

#include <QWidget>

namespace Ui {
class SingleImportWidget;
}

class SingleImportWidget : public QWidget
{
    Q_OBJECT

public:
    explicit SingleImportWidget(QWidget *parent = nullptr);
    ~SingleImportWidget();

private:
    Ui::SingleImportWidget *ui;
};

#endif // SINGLEIMPORTWIDGET_H
