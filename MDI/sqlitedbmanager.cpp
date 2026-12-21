#include "sqlitedbmanager.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QDir>
#include <QStandardPaths>
#include <QDebug>

void SqliteDBManager::connectToDataBase()
{
    error.clear();
    QString directory = QStandardPaths::writableLocation(QStandardPaths::AppLocalDataLocation);

    if (directory.isEmpty() || !QDir().mkpath(directory)) {
        error = "Cannot create database directory";
        return;
    }

    db = QSqlDatabase::addDatabase("QSQLITE", "MDIConnection");
    db.setDatabaseName(QDir(directory).filePath("people.sqlite"));

    if (!db.open()) {
        error = db.lastError().text();
        return;
    }

    qDebug() << "Database:" << db.databaseName();
}

void SqliteDBManager::closeDataBase()
{
    if (!db.isValid())
        return;

    QString connection = db.connectionName();
    db.close();
    db = QSqlDatabase();
    QSqlDatabase::removeDatabase(connection);
}

QSqlDatabase SqliteDBManager::getDB()
{
    return db;
}

QString SqliteDBManager::lastError() const
{
    return error;
}

bool SqliteDBManager::createTables()
{
    QSqlQuery query(db);

    if (!query.exec("CREATE TABLE IF NOT EXISTS students (id INTEGER PRIMARY KEY, surname TEXT NOT NULL, name TEXT NOT NULL, patronymic TEXT NOT NULL, birth_date TEXT NOT NULL, phone TEXT NOT NULL, faculty TEXT NOT NULL, course INTEGER NOT NULL, student_group TEXT NOT NULL)")) {
        error = query.lastError().text();
        return false;
    }

    if (!query.exec("CREATE TABLE IF NOT EXISTS teachers (id INTEGER PRIMARY KEY, surname TEXT NOT NULL, name TEXT NOT NULL, patronymic TEXT NOT NULL, birth_date TEXT NOT NULL, phone TEXT NOT NULL, commission TEXT NOT NULL, subjects TEXT NOT NULL)")) {
        error = query.lastError().text();
        return false;
    }

    error.clear();
    return true;
}

bool SqliteDBManager::inserIntoTable(const Student &object)
{
    QSqlQuery query(db);
    if (!query.prepare("INSERT INTO students (id, surname, name, patronymic, birth_date, phone, faculty, course, student_group) VALUES (:id, :surname, :name, :patronymic, :birth_date, :phone, :faculty, :course, :student_group)")) {
        error = query.lastError().text();
        return false;
    }

    query.bindValue(":id", object.getId());
    query.bindValue(":surname", QString::fromStdString(object.getSurname()));
    query.bindValue(":name", QString::fromStdString(object.getName()));
    query.bindValue(":patronymic", QString::fromStdString(object.getPatronymic()));
    query.bindValue(":birth_date", QString::fromStdString(object.getBirthDate()));
    query.bindValue(":phone", QString::fromStdString(object.getPhone()));
    query.bindValue(":faculty", QString::fromStdString(object.getFaculty()));
    query.bindValue(":course", object.getCourse());
    query.bindValue(":student_group", QString::fromStdString(object.getGroup()));

    if (!query.exec()) {
        error = query.lastError().text();
        return false;
    }
    error.clear();
    return true;
}

bool SqliteDBManager::inserIntoTable(const Teacher &object)
{
    QSqlQuery query(db);
    if (!query.prepare("INSERT INTO teachers (id, surname, name, patronymic, birth_date, phone, commission, subjects) VALUES (:id, :surname, :name, :patronymic, :birth_date, :phone, :commission, :subjects)")) {
        error = query.lastError().text();
        return false;
    }

    query.bindValue(":id", object.getId());
    query.bindValue(":surname", QString::fromStdString(object.getSurname()));
    query.bindValue(":name", QString::fromStdString(object.getName()));
    query.bindValue(":patronymic", QString::fromStdString(object.getPatronymic()));
    query.bindValue(":birth_date", QString::fromStdString(object.getBirthDate()));
    query.bindValue(":phone", QString::fromStdString(object.getPhone()));
    query.bindValue(":commission", QString::fromStdString(object.getCommission()));
    query.bindValue(":subjects", QString::fromStdString(object.getSubjects()));

    if (!query.exec()) {
        error = query.lastError().text();
        return false;
    }
    error.clear();
    return true;
}
