#include "Student.h"
#include "Teacher.h"

int main() {
    Student object1, object2, object3;

    cin >> object1 >> object2 >> object3;

    cout << endl;
    cout << object1 << endl << object2 << endl << object3;

    cout << "\n================================" << endl;
    cout << "       STUDENT COMPARISON" << endl;
    cout << "================================" << endl;

    if (object1 == object2)
        cout << "Student 1 == Student 2: Equal" << endl;
    else
        cout << "Student 1 == Student 2: Not equal" << endl;

    if (object1 == object3)
        cout << "Student 1 == Student 3: Equal" << endl;
    else
        cout << "Student 1 == Student 3: Not equal" << endl;

    Teacher object4(1, "Trach", "Denis",
                    "Vasulovich", "15.05.1985",
                    "0968573201", "Computer Science",
                    "C++, OOP");

    object4.print();

    Teacher object5(2, "Zvanetskiy", "Nazar",
                "Konstantunovich", "20.08.2000",
                "0934680472", "Mathematics",
                "Algebra, Geometry");

    object5.print();

    return 0;
}