#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Student.h"
#include "Teacher.h"
#include "sqlitedbmanager.h"

class ListDialog;

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButtonAddStudent_clicked();
    void on_pushButtonAddTeacher_clicked();
    void on_pushButtonShowStudents_clicked();
    void on_pushButtonShowTeachers_clicked();
    void on_pushButtonExit_clicked();

    void addStudent(const Student &object);
    void addTeacher(const Teacher &object);

private:
    Ui::MainWindow *ui;
    SqliteDBManager dbManager;
    ListDialog *studentList = nullptr;
    ListDialog *teacherList = nullptr;
};

#endif // MAINWINDOW_H
