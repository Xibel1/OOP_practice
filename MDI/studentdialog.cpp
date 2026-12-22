#include "studentdialog.h"
#include "ui_studentdialog.h"
#include <QMessageBox>
#include <stdexcept>
#include <QDebug>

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
    try {
        if (ui->lineEditId->text().trimmed().isEmpty() ||
            ui->lineEditSurname->text().trimmed().isEmpty() ||
            ui->lineEditName->text().trimmed().isEmpty() ||
            ui->lineEditPatronymic->text().trimmed().isEmpty() ||
            ui->lineEditBirthDate->text().trimmed().isEmpty() ||
            ui->lineEditPhone->text().trimmed().isEmpty() ||
            ui->lineEditFaculty->text().trimmed().isEmpty() ||
            ui->lineEditCourse->text().trimmed().isEmpty() ||
            ui->lineEditGroup->text().trimmed().isEmpty()) {

            throw std::runtime_error("Заповніть усі поля!");
        }

        bool idOk, courseOk;

        int id = ui->lineEditId->text().toInt(&idOk);
        int course = ui->lineEditCourse->text().toInt(&courseOk);

        if (!idOk || !courseOk || id <= 0 || course <= 0) {
            throw std::runtime_error("Invalid ID or course!");
        }

        Student object(
            id,
            ui->lineEditSurname->text().toStdString(),
            ui->lineEditName->text().toStdString(),
            ui->lineEditPatronymic->text().toStdString(),
            ui->lineEditBirthDate->text().toStdString(),
            ui->lineEditPhone->text().toStdString(),
            ui->lineEditFaculty->text().toStdString(),
            course,
            ui->lineEditGroup->text().toStdString()
            );

        emit studentCreated(object);
        accept();

    } catch (const std::exception &e) {
        qWarning() << "StudentDialog:" << e.what();
        QMessageBox::warning(this, "Error", e.what());
    }
}
