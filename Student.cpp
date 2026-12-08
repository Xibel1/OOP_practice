#include "Student.h"
#include <iostream>

using namespace std;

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