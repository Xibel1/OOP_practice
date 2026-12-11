#include "Teacher.h"

using namespace std;

Teacher::Teacher() {
    id = 0;
    surname = " ";
    name = " ";
    patronymic = " ";
    birthDate = " ";
    phone = " ";
    commission = " ";
    subjects = " ";
}

Teacher::Teacher(int id, string surname, string name, string patronymic, string birthDate, string phone, string commission, string subjects) {
    this->id = id;
    this->surname = surname;
    this->name = name;
    this->patronymic = patronymic;
    this->birthDate = birthDate;
    this->phone = phone;
    this->commission = commission;
    this->subjects = subjects;
}

void Teacher::print() {
    cout << "\n================================" << endl;
    cout << "       TEACHER INFORMATION" << endl;
    cout << "================================" << endl;
    cout << "ID: " << id << endl;
    cout << "Surname: " << surname << endl;
    cout << "Name: " << name << endl;
    cout << "Patronymic: " << patronymic << endl;
    cout << "Birth Date: " << birthDate << endl;
    cout << "Phone: " << phone << endl;
    cout << "Commission: " << commission << endl;
    cout << "Subjects: " << subjects << endl;
}