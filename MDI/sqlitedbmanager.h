#ifndef SQLITEDBMANAGER_H
#define SQLITEDBMANAGER_H

#include <QSqlDatabase>
#include <QString>
#include "Student.h"
#include "Teacher.h"

class SqliteDBManager
{
public:
    void connectToDataBase();
    void closeDataBase();
    QSqlDatabase getDB();
    bool createTables();
    bool inserIntoTable(const Student &object);
    bool inserIntoTable(const Teacher &object);
    QString lastError() const;

private:
    QSqlDatabase db;
    QString error;
};

#endif // SQLITEDBMANAGER_H
