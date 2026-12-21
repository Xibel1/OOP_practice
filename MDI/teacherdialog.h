#ifndef TEACHERDIALOG_H
#define TEACHERDIALOG_H

#include <QDialog>
#include "Teacher.h"

namespace Ui {
class TeacherDialog;
}

class TeacherDialog : public QDialog
{
    Q_OBJECT

public:
    explicit TeacherDialog(QWidget *parent = nullptr);
    ~TeacherDialog();

signals:
    void teacherCreated(const Teacher &object);

private slots:
    void on_pushButtonCreate_clicked();

private:
    Ui::TeacherDialog *ui;
};

#endif // TEACHERDIALOG_H
