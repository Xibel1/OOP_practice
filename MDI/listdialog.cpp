#include "listdialog.h"
#include "ui_listdialog.h"
#include <QSqlTableModel>
#include <QSqlError>
#include <QMessageBox>

ListDialog::ListDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::ListDialog)
{
    ui->setupUi(this);
    setModal(false);

    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
}

ListDialog::~ListDialog()
{
    delete ui;
}

void ListDialog::setTable(const QSqlDatabase &db, const QString &tableName)
{
    delete model;

    model = new QSqlTableModel(this, db);
    model->setTable(tableName);

    ui->tableView->setModel(model);

    refresh();
}

void ListDialog::refresh()
{
    if (model && !model->select()) {
        QMessageBox::warning(this, "Database error",
                             model->lastError().text());
    }
}