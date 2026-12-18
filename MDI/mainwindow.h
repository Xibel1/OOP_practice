#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <vector>
#include "Student.h"
#include "Teacher.h"
#include "listdialog.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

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

    void addStudent(Student* student);
    void addTeacher(Teacher* teacher);

private:
    Ui::MainWindow *ui;

    std::vector<Student*> students;
    std::vector<Teacher*> teachers;

    ListDialog* studentList;
    ListDialog* teacherList;
};

#endif