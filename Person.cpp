#include "Person.h"

using namespace std;

Person::Person() {
    cout << "ID: ";
    cin >> id;

    cout << "Surname: ";
    cin >> surname;

    cout << "Name: ";
    cin >> name;

    cout << "Patronymic: ";
    cin >> patronymic;

    cout << "Birth Date: ";
    cin >> birthDate;

    cout << "Enter Phone: ";
    cin >> phone;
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

int Person::getId() const {
    return id;
}