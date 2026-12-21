#include "teacherdialog.h"
#include "ui_teacherdialog.h"
#include <QMessageBox>

TeacherDialog::TeacherDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::TeacherDialog)
{
    ui->setupUi(this);
}

TeacherDialog::~TeacherDialog()
{
    delete ui;
}

void TeacherDialog::on_pushButtonCreate_clicked()
{
    if (ui->lineEditId->text().trimmed().isEmpty() ||
        ui->lineEditSurname->text().trimmed().isEmpty() ||
        ui->lineEditName->text().trimmed().isEmpty() ||
        ui->lineEditPatronymic->text().trimmed().isEmpty() ||
        ui->lineEditBirthDate->text().trimmed().isEmpty() ||
        ui->lineEditPhone->text().trimmed().isEmpty() ||
        ui->lineEditCommission->text().trimmed().isEmpty() ||
        ui->lineEditSubjects->text().trimmed().isEmpty()) {
        QMessageBox::warning(this, "Error", "Fill in all fields!");
        return;
    }

    bool idOk;
    int id = ui->lineEditId->text().toInt(&idOk);

    if (!idOk || id <= 0) {
        QMessageBox::warning(this, "Error", "ID must be a positive integer!");
        return;
    }

    Teacher object(
        id,
        ui->lineEditSurname->text().trimmed().toStdString(),
        ui->lineEditName->text().trimmed().toStdString(),
        ui->lineEditPatronymic->text().trimmed().toStdString(),
        ui->lineEditBirthDate->text().trimmed().toStdString(),
        ui->lineEditPhone->text().trimmed().toStdString(),
        ui->lineEditCommission->text().trimmed().toStdString(),
        ui->lineEditSubjects->text().trimmed().toStdString()
    );

    emit teacherCreated(object);
    accept();
}
