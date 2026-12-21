#include "studentdialog.h"
#include "ui_studentdialog.h"
#include <QMessageBox>

StudentDialog::StudentDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::StudentDialog)
{
    ui->setupUi(this);
}

StudentDialog::~StudentDialog()
{
    delete ui;
}

void StudentDialog::on_pushButtonCreate_clicked()
{
    if (ui->lineEditId->text().trimmed().isEmpty() ||
        ui->lineEditSurname->text().trimmed().isEmpty() ||
        ui->lineEditName->text().trimmed().isEmpty() ||
        ui->lineEditPatronymic->text().trimmed().isEmpty() ||
        ui->lineEditBirthDate->text().trimmed().isEmpty() ||
        ui->lineEditPhone->text().trimmed().isEmpty() ||
        ui->lineEditFaculty->text().trimmed().isEmpty() ||
        ui->lineEditCourse->text().trimmed().isEmpty() ||
        ui->lineEditGroup->text().trimmed().isEmpty()) {
        QMessageBox::warning(this, "Error", "Fill in all fields!");
        return;
    }

    bool idOk;
    int id = ui->lineEditId->text().toInt(&idOk);
    bool courseOk;
    int course = ui->lineEditCourse->text().toInt(&courseOk);

    if (!idOk || id <= 0 || !courseOk || course <= 0) {
        QMessageBox::warning(this, "Error", "ID and Course must be positive integers!");
        return;
    }

    Student object(
        id,
        ui->lineEditSurname->text().trimmed().toStdString(),
        ui->lineEditName->text().trimmed().toStdString(),
        ui->lineEditPatronymic->text().trimmed().toStdString(),
        ui->lineEditBirthDate->text().trimmed().toStdString(),
        ui->lineEditPhone->text().trimmed().toStdString(),
        ui->lineEditFaculty->text().trimmed().toStdString(),
        course,
        ui->lineEditGroup->text().trimmed().toStdString()
    );

    emit studentCreated(object);
    accept();
}
