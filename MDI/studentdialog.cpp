#include "studentdialog.h"
#include "ui_studentdialog.h"

StudentDialog::StudentDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::StudentDialog)
{
    ui->setupUi(this);
    setModal(true);
}

StudentDialog::~StudentDialog()
{
    delete ui;
}

void StudentDialog::on_pushButtonCreate_clicked()
{
    Student* student = new Student(
        ui->lineEditId->text().toInt(),
        ui->lineEditSurname->text().toStdString(),
        ui->lineEditName->text().toStdString(),
        ui->lineEditPatronymic->text().toStdString(),
        ui->lineEditBirthDate->text().toStdString(),
        ui->lineEditPhone->text().toStdString(),
        ui->lineEditFaculty->text().toStdString(),
        ui->lineEditCourse->text().toInt(),
        ui->lineEditGroup->text().toStdString()
        );

    emit studentCreated(student);

    accept();
}