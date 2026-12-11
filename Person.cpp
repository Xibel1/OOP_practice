#include "Person.h"

Person::Person() {
    id = 0;
    surname = "";
    name = "";
    patronymic = "";
    birthDate = "";
    phone = "";
}

Person::Person(int id, string surname, string name, string patronymic, string birthDate, string phone) {
    this->id = id;
    this->surname = surname;
    this->name = name;
    this->patronymic = patronymic;
    this->birthDate = birthDate;
    this->phone = phone;
}

void Person::print(ostream &out) const {
    out << "ID: " << id << endl;
    out << "Surname: " << surname << endl;
    out << "Name: " << name << endl;
    out << "Patronymic: " << patronymic << endl;
    out << "Birth Date: " << birthDate << endl;
    out << "Phone: " << phone << endl;
}