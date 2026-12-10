#include "Student.h"
#include <iostream>

using namespace std;

Student::Student() {
    id = 0;
    surname = "";
    name = "";
    patronymic = "";
    birthDate = "";
    phone = "";
    faculty = "";
    course = 0;
    group = "";
}

Student::Student(int id, string surname, string name, string patromic, string birthDate, string phone, string faculty, int course, string group) {
    this->id = id;
    this->surname = surname;
    this->name = name;
    this->patronymic = patromic;
    this->birthDate = birthDate;
    this->phone = phone;
    this->faculty = faculty;
    this->course = course;
    this->group = group;
}

Student::Student(const Student &s) {
    id = s.id;
    surname = s.surname;
    name = s.name;
    patronymic = s.patronymic;
    birthDate = s.birthDate;
    phone = s.phone;
    faculty = s.faculty;
    course = s.course;
    group = s.group;
}

Student::~Student() {
    cout << "Destructor" << endl;
}

void Student::print() {
    cout << "ID: " << id << endl;
    cout << "Surname: " << surname << endl;
    cout << "Name: " << name << endl;
    cout << "Patronymic: " << patronymic << endl;
    cout << "Birth Date: " << birthDate << endl;
    cout << "Phone: " << phone << endl;
    cout << "Faculty: " << faculty << endl;
    cout << "Course: " << course << endl; 
    cout << "Group: " << group << endl;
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
    out << "ID: " << s.id << endl;
    out << "Surname: " << s.surname << endl;
    out << "Name: " << s.name << endl;
    out << "Patronymic: " << s.patronymic << endl;
    out << "Birth Date: " << s.birthDate << endl;
    out << "Phone: " << s.phone << endl;
    out << "Faculty: " << s.faculty << endl;
    out << "Course: " << s.course << endl; 
    out << "Group: " << s.group << endl;

    return out;
}

bool Student::operator==(const Student &s) const {
    return (id == s.id && surname == s.surname && name == s.name && patronymic == s.patronymic &&
            birthDate == s.birthDate && phone == s.phone && faculty == s.faculty &&
            course == s.course && group == s.group);
}