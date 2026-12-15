#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include "Teacher.h"
#include "Student.h"
#include "Person.h"

using namespace std;

int menu() {
    int choice;
    cout << "Menu:\n";
    cout << "1. add Teacher\n";
    cout << "2. add Student\n";
    cout << "3. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}

int main() {

    vector<int> oddNumbers(10);
    vector<int> evenNumbers(10);

    for (int i = 0; i < oddNumbers.size(); ++i) {
        oddNumbers[i] = (rand() % 50) * 2 + 1;
    }

    for (vector<int>::iterator it = evenNumbers.begin(); it != evenNumbers.end(); ++it) {
        *it = (rand() % 50 + 1) * 2;
    }

    sort(oddNumbers.begin(), oddNumbers.end());
    sort(evenNumbers.begin(), evenNumbers.end());

    vector<int> mergedNumbers(20);

    merge(oddNumbers.begin(), oddNumbers.end(),
          evenNumbers.begin(), evenNumbers.end(),
          mergedNumbers.begin());

    cout << "oddNumbers: ";
    for (int i = 0; i < oddNumbers.size(); ++i) {
        cout << oddNumbers[i] << " ";
    }
    cout << endl;

    cout << "evenNumbers: ";
    for (int i = 0; i < evenNumbers.size(); ++i) {
        cout << evenNumbers[i] << " ";
    }
    cout << endl;

    cout << "mergedNumbers: ";
    for (int i = 0; i < mergedNumbers.size(); ++i) {
        cout << mergedNumbers[i] << " ";
    }
    cout << endl;

    vector<Person*> people;

    int choice = menu();

    while (choice != 3) {
        if (choice == 1) {
            people.push_back(new Teacher);
        }
        else if (choice == 2) {
            people.push_back(new Student);
        }

        choice = menu();
    }

    vector<Person*> secondPeople = people;

    for (vector<Person*>::iterator it = people.begin(); it != people.end();) {
        if (dynamic_cast<Student*>(*it) != nullptr) {
            it = people.erase(it);
        }
        else {
            ++it;
        }
    }

    for (vector<Person*>::iterator it = secondPeople.begin(); it != secondPeople.end();) {
        if (dynamic_cast<Teacher*>(*it) != nullptr) {
            it = secondPeople.erase(it);
        }
        else {
            ++it;
        }
    }

    cout << "\nTeachers:\n";

    for (int i = 0; i < people.size(); ++i) {
        people[i]->print();
        cout << endl;
    }

    cout << "\nStudents:\n";

    for (int i = 0; i < secondPeople.size(); ++i) {
        secondPeople[i]->print();
        cout << endl;
    }

    for (int i = 0; i < people.size(); ++i) {
        delete people[i];
    }

    for (int i = 0; i < secondPeople.size(); ++i) {
        delete secondPeople[i];
    }

    return 0;
}