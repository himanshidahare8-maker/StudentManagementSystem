#include "Student.h"

Student::Student()
{
    rollNo = 0;
    name = "";
    age = 0;
    marks = 0;
}

Student::Student(int r, string n, int a, float m)
{
    rollNo = r;
    name = n;
    age = a;
    marks = m;
}

void Student::input()
{
    cout << "\nEnter Roll Number: ";
    cin >> rollNo;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Marks: ";
    cin >> marks;
}

void Student::display() const
{
    cout << "\n------------------------------------";
    cout << "\nRoll Number : " << rollNo;
    cout << "\nName        : " << name;
    cout << "\nAge         : " << age;
    cout << "\nMarks       : " << marks;
    cout << "\n------------------------------------";
}

int Student::getRollNo() const
{
    return rollNo;
}

string Student::getName() const
{
    return name;
}

float Student::getMarks() const
{
    return marks;
}

void Student::setName(string n)
{
    name = n;
}

void Student::setAge(int a)
{
    age = a;
}

void Student::setMarks(float m)
{
    marks = m;
}