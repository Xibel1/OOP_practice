#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "studentdialog.h"
#include "teacherdialog.h"
#include <sstream>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    studentList = new ListDialog(this);
    teacherList = new ListDialog(this);

    studentList->setWindowTitle("Students");
    teacherList->setWindowTitle("Teachers");
}

MainWindow::~MainWindow()
{
    for (int i = 0; i < students.size(); ++i) {
        delete students[i];
    }

    for (int i = 0; i < teachers.size(); ++i) {
        delete teachers[i];
    }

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

void MainWindow::addStudent(Student* student)
{
    students.push_back(student);

    std::ostringstream out;
    student->print(out);

    studentList->addItem(QString::fromStdString(out.str()));
}

void MainWindow::addTeacher(Teacher* teacher)
{
    teachers.push_back(teacher);

    std::ostringstream out;
    teacher->print(out);

    teacherList->addItem(QString::fromStdString(out.str()));
}

void MainWindow::on_pushButtonShowStudents_clicked()
{
    if (studentList->isVisible()) {
        studentList->hide();
    } else {
        studentList->show();
    }
}

void MainWindow::on_pushButtonShowTeachers_clicked()
{
    if (teacherList->isVisible()) {
        teacherList->hide();
    } else {
        teacherList->show();
    }
}

void MainWindow::on_pushButtonExit_clicked()
{
    close();
}