#include "Student.h"

Student::Student(int id, string surname, string name, string patronymic, string birthDate, string phone, string faculty, int course, string group) {
    this->id = id;
    this->surname = surname;
    this->name = name;
    this->patronymic = patronymic;
    this->birthDate = birthDate;
    this->phone = phone;
    this->faculty = faculty;
    this->course = course;
    this->group = group;
}

string Student::toString() const {
    return "ID: " + to_string(id) + "\n" +
           "Surname: " + surname + "\n" +
           "Name: " + name + "\n" +
           "Patronymic: " + patronymic + "\n" +
           "Birth Date: " + birthDate + "\n" +
           "Phone: " + phone + "\n" +
           "Faculty: " + faculty + "\n" +
           "Course: " + to_string(course) + "\n" +
           "Group: " + group;
}