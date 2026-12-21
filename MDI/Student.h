#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

using namespace std;

class Student : public Person {
private:
    string faculty;
    int course;
    string group;

public:
    Student();

    Student(int id, string surname, string name,
            string patronymic, string birthDate,
            string phone, string faculty,
            int course, string group);

    Student(const Student &s);

    ~Student();

    const string& getFaculty() const { return faculty; }
    int getCourse() const { return course; }
    const string& getGroup() const { return group; }

    void print(ostream &out = cout) const override;

    void showRole() const override;

    friend istream &operator>>(istream &in, Student &s);
    friend ostream &operator<<(ostream &out, const Student &s);
    bool operator==(const Student &s) const;
};

#endif
