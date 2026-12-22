#include "teacherdialog.h"
#include "ui_teacherdialog.h"
#include <QMessageBox>
#include <stdexcept>
#include <QDebug>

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
    try {
        if (ui->lineEditId->text().trimmed().isEmpty() ||
            ui->lineEditSurname->text().trimmed().isEmpty() ||
            ui->lineEditName->text().trimmed().isEmpty() ||
            ui->lineEditPatronymic->text().trimmed().isEmpty() ||
            ui->lineEditBirthDate->text().trimmed().isEmpty() ||
            ui->lineEditPhone->text().trimmed().isEmpty() ||
            ui->lineEditCommission->text().trimmed().isEmpty() ||
            ui->lineEditSubjects->text().trimmed().isEmpty()) {

            throw std::runtime_error("Заповніть усі поля!");
        }

        bool idOk;
        int id = ui->lineEditId->text().toInt(&idOk);

        if (!idOk || id <= 0) {
            throw std::runtime_error("Invalid ID!");
        }

        Teacher object(
            id,
            ui->lineEditSurname->text().toStdString(),
            ui->lineEditName->text().toStdString(),
            ui->lineEditPatronymic->text().toStdString(),
            ui->lineEditBirthDate->text().toStdString(),
            ui->lineEditPhone->text().toStdString(),
            ui->lineEditCommission->text().toStdString(),
            ui->lineEditSubjects->text().toStdString()
            );

        emit teacherCreated(object);
        accept();

    } catch (const std::exception &e) {
        qWarning() << "TeacherDialog:" << e.what();
        QMessageBox::warning(this, "Error", e.what());
    }
}