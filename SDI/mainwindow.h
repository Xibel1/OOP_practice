#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Student.h"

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
    ~MainWindow() override;

private slots:
    void on_pushButtonCreate_clicked();
    void on_actionCreate_triggered();
    void on_actionShow_triggered();
    void on_actionExit_triggered();
private:
    Ui::MainWindow *ui;
    Student* student = nullptr;

};
#endif // MAINWINDOW_H
