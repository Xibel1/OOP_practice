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