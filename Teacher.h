#ifndef TEACHER_H
#define TEACHER_H

#include "Person.h"

using namespace std;

class Teacher : public Person {
private:
    string commission;
    string subjects;

public:
    Teacher();

    Teacher(int id, string surname, string name,
            string patronymic, string birthDate,
            string phone, string commission,
            string subjects);

    void print(ostream &out = cout) const override;

    void showRole() const override;
};

#endif