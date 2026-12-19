#ifndef BULKIMPORTWIDGET_H
#define BULKIMPORTWIDGET_H

#include <QWidget>

namespace Ui {
class BulkImportWidget;
}

class BulkImportWidget : public QWidget
{
    Q_OBJECT

public:
    explicit BulkImportWidget(QWidget *parent = nullptr);
    ~BulkImportWidget();

private:
    Ui::BulkImportWidget *ui;
};

#endif // BULKIMPORTWIDGET_H
