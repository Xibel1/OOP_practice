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

    virtual ~Person() = default;

    int getId() const { return id; }
    const string& getSurname() const { return surname; }
    const string& getName() const { return name; }
    const string& getPatronymic() const { return patronymic; }
    const string& getBirthDate() const { return birthDate; }
    const string& getPhone() const { return phone; }

    virtual void print(ostream &out = cout) const;

    virtual void showRole() const = 0;
};

#endif
