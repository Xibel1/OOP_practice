#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

using namespace std;

class Person {
protected:
    int id;
    string surname;
    string name;
    string patronymic;
    string birthDate;
    string phone;

public:
    Person();
    Person(int id, string surname, string name, string patronymic, string birthDate, string phone);

    void print(ostream &out = cout) const;
};

#endif