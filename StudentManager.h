#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include <iostream>
#include <vector>
#include <algorithm>
#include "Student.h"

using namespace std;

class StudentManager
{
private:
    vector<Student> students;

public:
    // Add a new student
    void addStudent();

    // Display all students
    void displayStudents();

    // Search student by Roll Number
    void searchStudent();

    // Update student details
    void updateStudent();

    // Delete student record
    void deleteStudent();

    // Sort students by Roll Number
    void sortByRoll();

    // Sort students by Marks
    void sortByMarks();
};

#endif