#include "teacherdialog.h"
#include "ui_teacherdialog.h"

TeacherDialog::TeacherDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TeacherDialog)
{
    ui->setupUi(this);
    setModal(true);
}

TeacherDialog::~TeacherDialog()
{
    delete ui;
}

void TeacherDialog::on_pushButtonCreate_clicked()
{
    Teacher* teacher = new Teacher(
        ui->lineEditId->text().toInt(),
        ui->lineEditSurname->text().toStdString(),
        ui->lineEditName->text().toStdString(),
        ui->lineEditPatronymic->text().toStdString(),
        ui->lineEditBirthDate->text().toStdString(),
        ui->lineEditPhone->text().toStdString(),
        ui->lineEditCommission->text().toStdString(),
        ui->lineEditSubjects->text().toStdString()
        );

    emit teacherCreated(teacher);

    accept();
}