#include "listdialog.h"
#include "ui_listdialog.h"
#include <QListWidgetItem>

ListDialog::ListDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ListDialog)
{
    ui->setupUi(this);
    setModal(false);
}

ListDialog::~ListDialog()
{
    delete ui;
}

void ListDialog::addItem(const QString &text)
{
    ui->listWidget->addItem(new QListWidgetItem(text));
}