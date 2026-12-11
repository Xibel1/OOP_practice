#ifndef TEACHER_H
#define TEACHER_H

#include <iostream>
#include <string>

using namespace std;

class Teacher {
private:
    int id;
    string surname;
    string name;
    string patronymic;
    string birthDate;
    string phone;
    string commission;
    string subjects;

public:
    Teacher();

    Teacher(int id, string surname, string name, string patronymic, string birthDate, string phone, string commission, string subject);

    void print();
};

#endif