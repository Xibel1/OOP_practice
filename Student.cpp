#include "Student.h"

using namespace std;

Student::Student() : Person() {
    faculty = "";
    course = 0;
    group = "";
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

    cout << "Enter ID: ";
    in >> s.id;

    cout << "Enter Surname: ";
    in >> s.surname;

    cout << "Enter Name: ";
    in >> s.name;

    cout << "Enter Patronymic: ";
    in >> s.patronymic;

    cout << "Enter Birth Date: ";
    in >> s.birthDate;

    cout << "Enter Phone: ";
    in >> s.phone;

    cout << "Enter Faculty: ";
    in >> s.faculty;

    cout << "Enter Course: ";
    in >> s.course;

    cout << "Enter Group: ";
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