#ifndef LISTDIALOG_H
#define LISTDIALOG_H

#include <QDialog>
#include <QString>

namespace Ui {
class ListDialog;
}

class ListDialog : public QDialog
{
    Q_OBJECT

public:
    explicit ListDialog(QWidget *parent = nullptr);
    ~ListDialog();

    void addItem(const QString &text);

private:
    Ui::ListDialog *ui;
};

#endif // LISTDIALOG_H