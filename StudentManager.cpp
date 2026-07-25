#include "StudentManager.h"

void StudentManager::addStudent()
{
    Student s;
    s.input();
    students.push_back(s);
    cout << "\nStudent Added Successfully!\n";
}

void StudentManager::displayStudents()
{
    if (students.empty())
    {
        cout << "\nNo Student Records Found!\n";
        return;
    }

    cout << "\n===== Student Records =====\n";

    for (const auto &s : students)
    {
        s.display();
    }
}

void StudentManager::searchStudent()
{
    int roll;
    cout << "\nEnter Roll Number to Search: ";
    cin >> roll;

    for (const auto &s : students)
    {
        if (s.getRollNo() == roll)
        {
            cout << "\nStudent Found!\n";
            s.display();
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

void StudentManager::updateStudent()
{
    int roll;
    cout << "\nEnter Roll Number to Update: ";
    cin >> roll;

    for (auto &s : students)
    {
        if (s.getRollNo() == roll)
        {
            string name;
            int age;
            float marks;

            cin.ignore();

            cout << "Enter New Name: ";
            getline(cin, name);

            cout << "Enter New Age: ";
            cin >> age;

            cout << "Enter New Marks: ";
            cin >> marks;

            s.setName(name);
            s.setAge(age);
            s.setMarks(marks);

            cout << "\nStudent Updated Successfully!\n";
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

void StudentManager::deleteStudent()
{
    int roll;
    cout << "\nEnter Roll Number to Delete: ";
    cin >> roll;

    for (auto it = students.begin(); it != students.end(); it++)
    {
        if (it->getRollNo() == roll)
        {
            students.erase(it);
            cout << "\nStudent Deleted Successfully!\n";
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

void StudentManager::sortByRoll()
{
    sort(students.begin(), students.end(),
         [](Student a, Student b)
         {
             return a.getRollNo() < b.getRollNo();
         });

    cout << "\nStudents Sorted by Roll Number!\n";
}

void StudentManager::sortByMarks()
{
    sort(students.begin(), students.end(),
         [](Student a, Student b)
         {
             return a.getMarks() > b.getMarks();
         });

    cout << "\nStudents Sorted by Marks!\n";
}