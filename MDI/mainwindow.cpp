#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "studentdialog.h"
#include "teacherdialog.h"
#include "listdialog.h"
#include <QMessageBox>
#include <stdexcept>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    try {
        dbManager.connectToDataBase();

        if (!dbManager.getDB().isOpen() ||
            !dbManager.createTables()) {

            throw std::runtime_error(
                dbManager.lastError().toStdString());
        }

        studentList = new ListDialog(this);
        teacherList = new ListDialog(this);

        studentList->setWindowTitle("Students");
        teacherList->setWindowTitle("Teachers");

        studentList->setTable(dbManager.getDB(), "students");
        teacherList->setTable(dbManager.getDB(), "teachers");

        ui->statusbar->showMessage(
            "Database: " + dbManager.getDB().databaseName());

    } catch (const std::exception &e) {
        qCritical() << "Database:" << e.what();

        QMessageBox::critical(this, "Database error", e.what());

        ui->pushButtonAddStudent->setEnabled(false);
        ui->pushButtonAddTeacher->setEnabled(false);
        ui->pushButtonShowStudents->setEnabled(false);
        ui->pushButtonShowTeachers->setEnabled(false);
    }
}

MainWindow::~MainWindow()
{
    delete studentList;
    delete teacherList;
    dbManager.closeDataBase();
    delete ui;
}

void MainWindow::on_pushButtonAddStudent_clicked()
{
    StudentDialog dialog(this);
    connect(&dialog, &StudentDialog::studentCreated,
            this, &MainWindow::addStudent);
    dialog.exec();
}

void MainWindow::on_pushButtonAddTeacher_clicked()
{
    TeacherDialog dialog(this);
    connect(&dialog, &TeacherDialog::teacherCreated,
            this, &MainWindow::addTeacher);
    dialog.exec();
}

void MainWindow::addStudent(const Student &object)
{
    try {
        if (!dbManager.inserIntoTable(object)) {
            throw std::runtime_error(
                dbManager.lastError().toStdString());
        }

        studentList->refresh();

    } catch (const std::exception &e) {
        qWarning() << "addStudent:" << e.what();
        QMessageBox::warning(this, "Помилка",
                             "Не вдалося додати студента!");
    }
}

void MainWindow::addTeacher(const Teacher &object)
{
    try {
        if (!dbManager.inserIntoTable(object)) {
            throw std::runtime_error(
                dbManager.lastError().toStdString());
        }

        teacherList->refresh();

    } catch (const std::exception &e) {
        qWarning() << "addTeacher:" << e.what();
        QMessageBox::warning(this, "Помилка",
                             "Не вдалося додати викладача!");
    }
}

void MainWindow::on_pushButtonShowStudents_clicked()
{
    if (studentList->isVisible()) {
        studentList->hide();
    } else {
        studentList->refresh();
        studentList->show();
        studentList->raise();
        studentList->activateWindow();
    }
}

void MainWindow::on_pushButtonShowTeachers_clicked()
{
    if (teacherList->isVisible()) {
        teacherList->hide();
    } else {
        teacherList->refresh();
        teacherList->show();
        teacherList->raise();
        teacherList->activateWindow();
    }
}

void MainWindow::on_pushButtonExit_clicked()
{
    close();
}
