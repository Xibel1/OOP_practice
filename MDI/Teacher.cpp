#include "Teacher.h"

using namespace std;

Teacher::Teacher() : Person() {
    cout << "Commission: ";
    cin >> commission;

    cout << "Subjects: ";
    cin >> subjects;
}

Teacher::Teacher(int id, string surname, string name, string patronymic, string birthDate, string phone, string commission, string subjects) : Person(id, surname, name, patronymic, birthDate, phone) {

    this->commission = commission;
    this->subjects = subjects;
}

void Teacher::print(ostream &out) const {
    Person::print(out);

    out << "Commission: " << commission << endl;
    out << "Subjects: " << subjects << endl;
}

void Teacher::showRole() const {
    cout << "Role: Teacher" << endl;
}
