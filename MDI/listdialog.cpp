#include "listdialog.h"
#include "ui_listdialog.h"
#include <QSqlTableModel>
#include <QSqlError>
#include <QMessageBox>
#include <stdexcept>
#include <QDebug>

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
    try {
        if (model && !model->select()) {
            throw std::runtime_error(
                model->lastError().text().toStdString());
        }

    } catch (const std::exception &e) {
        qWarning() << "ListDialog:" << e.what();
        QMessageBox::warning(this, "Database error", e.what());
    }
}