#include <iostream>
#include <map>
#include <algorithm>
#include <cstdlib>
#include <list>
#include "Teacher.h"
#include "Student.h"
#include "Person.h"

using namespace std;

int menu() {
    int choice;
    cout << "Menu:\n";
    cout << "1. add Teacher\n";
    cout << "2. add Student\n";
    cout << "3. Search Person by ID\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}

int main() {

    list<int> oddNumbers(10);
    list<int> evenNumbers(10);

    for (list<int>::iterator it = oddNumbers.begin(); it != oddNumbers.end(); ++it) {
        *it = (rand() % 50) * 2 + 1;
    }


    for (list<int>::iterator it = evenNumbers.begin(); it != evenNumbers.end(); ++it) {
        *it = (rand() % 50 + 1) * 2;
    }

    oddNumbers.sort();
    evenNumbers.sort();

    list<int> mergedNumbers(20);
    merge(oddNumbers.begin(), oddNumbers.end(), evenNumbers.begin(), evenNumbers.end(), mergedNumbers.begin());

    cout << "oddNumbers: ";
    for (list<int>::iterator it = oddNumbers.begin(); it != oddNumbers.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "evenNumbers: ";
    for (list<int>::iterator it = evenNumbers.begin(); it != evenNumbers.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "mergedNumbers: ";
    for (list<int>::iterator it = mergedNumbers.begin(); it != mergedNumbers.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    map<int, Person*> people;

    int choice = menu();

    while (choice != 4) {
        if (choice == 1) {
            Teacher* teacher = new Teacher();

            if (people.find(teacher->getId()) == people.end()) {
                people[teacher->getId()] = teacher;
            } else {
                cout << "ID already exists!" << endl;
                delete teacher;
            }
        } else if (choice == 2) {
            Student* student = new Student();

            if (people.find(student->getId()) == people.end()) {
                people[student->getId()] = student;
            } else {
                cout << "ID already exists!" << endl;
                delete student;
            }
        }
        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            auto it = people.find(id);
            if (it != people.end()) {
                it->second->print();
                it->second->showRole();
            } else {
                cout << "Person with ID " << id << " not found." << endl;
            }
        }

        choice = menu();
    }

    for (auto it = people.begin(); it != people.end(); ++it) {
        delete it->second;
    }
    people.clear();
    return 0;
}