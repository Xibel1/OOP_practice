#include "Student.h"

using namespace std;

Student::Student() : Person() {
    cout << "Faculty: ";
    cin >> faculty;

    cout << "Course: ";
    cin >> course;

    cout << "Group: ";
    cin >> group;
}

Student::Student(int id, string surname, string name,
                 string patronymic, string birthDate,
                 string phone, string faculty,
                 int course, string group)
    : Person(id, surname, name, patronymic, birthDate, phone) {

    this->faculty = faculty;
    this->course = course;
    this->group = group;
}

Student::Student(const Student &s) : Person(s) {
    faculty = s.faculty;
    course = s.course;
    group = s.group;
}

Student::~Student() {
    cout << "Destructor" << endl;
}

void Student::print(ostream &out) const {
    Person::print(out);

    out << "Faculty: " << faculty << endl;
    out << "Course: " << course << endl;
    out << "Group: " << group << endl;
}

istream& operator>>(istream &in, Student &s) {
    cout << "\n================================" << endl;
    cout << "       ENTER STUDENT DATA" << endl;
    cout << "================================" << endl;

    cout << "ID: ";
    in >> s.id;

    cout << "Surname: ";
    in >> s.surname;

    cout << "Name: ";
    in >> s.name;

    cout << "Patronymic: ";
    in >> s.patronymic;

    cout << "Birth Date: ";
    in >> s.birthDate;

    cout << "Phone: ";
    in >> s.phone;

    cout << "Faculty: ";
    in >> s.faculty;

    cout << "Course: ";
    in >> s.course;

    cout << "Group: ";
    in >> s.group;

    return in;
}

ostream& operator<<(ostream &out, const Student &s) {
    out << "\n================================" << endl;
    out << "       STUDENT INFORMATION" << endl;
    out << "================================" << endl;

    s.print(out);

    return out;
}

bool Student::operator==(const Student &s) const {
    return (id == s.id &&
            surname == s.surname &&
            name == s.name &&
            patronymic == s.patronymic &&
            birthDate == s.birthDate &&
            phone == s.phone &&
            faculty == s.faculty &&
            course == s.course &&
            group == s.group);
}

void Student::showRole() const {
    cout << "Role: Student" << endl;
}
