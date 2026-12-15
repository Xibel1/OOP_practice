#include <iostream>
#include "Vector.h"
#include "Teacher.h"
#include "Student.h"
#include "Person.h"

using namespace std;

int main() {
    Vector<int> numbers;

    for (int i = 0; i < 15; ++i) {
        numbers.push_back(i);
    }

    cout << "Size: " << numbers.getSize() << endl;
    cout << "Capacity: " << numbers.getCapacity() << endl;

    for (int i = 0; i < numbers.getSize(); ++i) {
        cout << numbers[i] << " ";
    }

    cout << endl;
    cout << "Element at index 5: " << numbers.at(5) << endl;

    numbers.pop_back();

    cout << "Size after pop_back: " << numbers.getSize() << endl;

    Vector<long> longNumbers;

    longNumbers.push_back(100);
    longNumbers.push_back(200);

    cout << "Long numbers: ";
    for (int i = 0; i < longNumbers.getSize(); ++i) {
        cout << longNumbers[i] << " ";
    }
    cout << endl;

    Vector<float> floatNumbers;
    floatNumbers.push_back(1.5);
    floatNumbers.push_back(2.5);

    cout << "Float numbers: ";
    for (int i = 0; i < floatNumbers.getSize(); ++i) {
        cout << floatNumbers[i] << " ";
    }
    cout << endl;

    Vector<double> doubleNumbers;
    doubleNumbers.push_back(1.5);
    doubleNumbers.push_back(2.5);

    cout << "Double numbers: ";
    for (int i = 0; i < doubleNumbers.getSize(); ++i) {
        cout << doubleNumbers[i] << " ";
    }
    cout << endl;

    Vector<Person*> people;

    people.push_back(new Student(1, "Safiyan", "Andrii", "Volodumurovich", "13.05.2009", "0934690293", "IT", 3, "KN-321"));

    people.push_back(new Student(2, "Petrenko", "Petro", "Petrovych", "02.02.2010", "0971234567", "IT", 2, "KN-221"));

    people.push_back(new Teacher(3, "Zvanetskyi", "Nazar", "Konstantinovych", "03.03.1980", "0961234567", "IT", "Programming"));

    people.push_back(new Teacher(4, "Trach", "Denis", "Vasulovich", "04.04.2000", "0951234567", "IT", "WEB"));

    for (int i = 0; i < people.getSize(); ++i) {
        people[i]->showRole();
    }

    for (int i = 0; i < people.getSize(); ++i) {
        delete people[i];
    }

    return 0;
}