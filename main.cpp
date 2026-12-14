#include "Student.h"
#include "Teacher.h"

int menu() {
    int choice;

    cout << "1. Create Student" << endl;
    cout << "2. Create Teacher" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}

int main() {
    Person* object[5];

    for (int i = 0; i < 5; ++i) {
        int choice = menu();

        if (choice == 1) {
            object[i] = new Student();
        } else if (choice == 2) {
            object[i] = new Teacher();
        } else {
            cout << "Invalid choice. Please try again." << endl;
            --i;
            continue;
        }
    }

    for (int i = 0; i < 5; ++i) {
        object[i]->print();
        cout << endl;
    }

    for (int i = 0; i < 5; ++i) {
        object[i]->showRole();
    }

    for (int i = 0; i < 5; ++i) {
        delete object[i];
    }

    return 0;
}