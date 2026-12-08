#include "Student.h"

int main() {
    Student s1;

    Student s2(1, "Safiyan", "Andrii", "Volodumurovich", "13.05.2009", "0394690293", "IT", 3, "KN-321");

    Student s3(s2);

    s1.print();
    s2.print();
    s3.print();


    return 0;
}