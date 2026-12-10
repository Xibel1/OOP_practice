#include "Student.h"

int main() {
    Student object1, object2, object3;

    cin >> object1 >> object2 >> object3;

    cout << "Object 1:" << endl;
    object1.print();

    cout << "Object 2:" << endl;
    object2.print();

    cout << "Object 3:" << endl;
    object3.print();

    return 0;
}