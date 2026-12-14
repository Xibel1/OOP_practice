#include "Teacher.h"

using namespace std;

Teacher::Teacher() : Person() {
    commission = "";
    subjects = "";
}

Teacher::Teacher(int id, string surname, string name, string patronymic, string birthDate, string phone, string commission, string subjects) : Person(id, surname, name, patronymic, birthDate, phone) {

    this->commission = commission;
    this->subjects = subjects;
}

void Teacher::print() {
    cout << "\n================================" << endl;
    cout << "       TEACHER INFORMATION" << endl;
    cout << "================================" << endl;

    Person::print();

    cout << "Commission: " << commission << endl;
    cout << "Subjects: " << subjects << endl;
}

void Teacher::showRole() const {
    cout << "Role: Teacher" << endl;
}