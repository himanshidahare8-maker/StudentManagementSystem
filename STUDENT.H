#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    int age;
    float marks;

public:
    Student();

    Student(int r, string n, int a, float m);

    void input();

    void display() const;

    int getRollNo() const;

    string getName() const;

    float getMarks() const;

    void setName(string n);

    void setAge(int a);

    void setMarks(float m);
};

#endif