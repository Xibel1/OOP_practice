#ifndef LISTDIALOG_H
#define LISTDIALOG_H

#include <QDialog>
#include <QSqlDatabase>

class QSqlTableModel;

namespace Ui {
class ListDialog;
}

class ListDialog : public QDialog
{
    Q_OBJECT

public:
    explicit ListDialog(QWidget *parent = nullptr);
    ~ListDialog();
    void setTable(const QSqlDatabase &db, const QString &tableName);
    void refresh();

private:
    Ui::ListDialog *ui;
    QSqlTableModel *model = nullptr;
};

#endif // LISTDIALOG_H
