#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
    delete student;
}

void MainWindow::on_pushButtonCreate_clicked()
{
    if (ui->lineEditId->text().isEmpty() ||
        ui->lineEditSurname->text().isEmpty() ||
        ui->lineEditName->text().isEmpty() ||
        ui->lineEditPatronymic->text().isEmpty() ||
        ui->lineEditBirthDate->text().isEmpty() ||
        ui->lineEditPhone->text().isEmpty() ||
        ui->lineEditFaculty->text().isEmpty() ||
        ui->lineEditCourse->text().isEmpty() ||
        ui->lineEditGroup->text().isEmpty()) {

        QMessageBox::warning(this, "Error",
                             "Fill in all fields!");
        return;
    }

    bool idOk, courseOk;

    int id = ui->lineEditId->text().toInt(&idOk);
    int course = ui->lineEditCourse->text().toInt(&courseOk);

    if (!idOk || !courseOk) {
        QMessageBox::warning(this, "Error",
                             "ID and Course must be numbers!");
        return;
    }

    delete student;

    student = new Student(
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

    QString text = QString::fromStdString(student->toString());

    ui->textEditResult->setPlainText(text);

    QMessageBox::information(this, "Student created", text);
}

void MainWindow::on_actionCreate_triggered(){
    on_pushButtonCreate_clicked();
}

void MainWindow::on_actionShow_triggered(){
    if(!student){
        QMessageBox::information(this,"Увага", "Студент ще не створено!");
        return;
    }
    QMessageBox::information(this,"Створений об'єкт", QString::fromStdString(student->toString()));
}
void MainWindow::on_actionExit_triggered()
{
    close();
}