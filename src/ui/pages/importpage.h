#ifndef IMPORTPAGE_H
#define IMPORTPAGE_H

#include <QWidget>

namespace Ui {
class ImportPage;
}

class ImportPage : public QWidget
{
    Q_OBJECT

public:
    explicit ImportPage(QWidget *parent = nullptr);
    ~ImportPage();

private:
    Ui::ImportPage *ui;
};

#endif // IMPORTPAGE_H
