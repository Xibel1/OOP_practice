#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "studentdialog.h"
#include "teacherdialog.h"
#include "listdialog.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    dbManager.connectToDataBase();

    if (!dbManager.getDB().isOpen() || !dbManager.createTables()) {
        QMessageBox::critical(this, "Database error", dbManager.lastError());
        ui->pushButtonAddStudent->setEnabled(false);
        ui->pushButtonAddTeacher->setEnabled(false);
        ui->pushButtonShowStudents->setEnabled(false);
        ui->pushButtonShowTeachers->setEnabled(false);
        return;
    }

    studentList = new ListDialog(this);
    teacherList = new ListDialog(this);

    studentList->setWindowTitle("Students");
    teacherList->setWindowTitle("Teachers");

    studentList->setTable(dbManager.getDB(), "students");
    teacherList->setTable(dbManager.getDB(), "teachers");

    ui->statusbar->showMessage("Database: " + dbManager.getDB().databaseName());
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
    if (!dbManager.inserIntoTable(object)) {
        QMessageBox::warning(this, "Database error", dbManager.lastError());
        return;
    }
    studentList->refresh();
}

void MainWindow::addTeacher(const Teacher &object)
{
    if (!dbManager.inserIntoTable(object)) {
        QMessageBox::warning(this, "Database error", dbManager.lastError());
        return;
    }
    teacherList->refresh();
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
