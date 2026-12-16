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
    int getId() const;
    Person(int id, string surname, string name, string patronymic, string birthDate, string phone);

    virtual ~Person() = default;

    virtual void print(ostream &out = cout) const;

    virtual void showRole() const = 0;
};

#endif