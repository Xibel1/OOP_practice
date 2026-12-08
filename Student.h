#ifndef STUDENT_H
#define STUDENT_H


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
    void print();
};

#endif