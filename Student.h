#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int id;
    string surname;
    string name;
    string patronymic;
    string birthDate;
    string phone;
    string faculty;
    int course;
    string group;

public:
    Student();

    Student(int id, string surname, string name, string patronymic, string birthDate, string phone, string faculty, int course, string group);

    Student(const Student &s);

    ~Student();

    void print();

    friend istream &operator>>(istream &in, Student &s);
    friend ostream &operator<<(ostream &out, const Student &s);
    bool operator==(const Student &s) const;
};

#endif