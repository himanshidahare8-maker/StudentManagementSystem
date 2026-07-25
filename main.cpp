#include <iostream>
#include "StudentManager.h"

using namespace std;

int main()
{
    StudentManager manager;
    int choice;

    do
    {
        cout << "\n=====================================";
        cout << "\n  STUDENT RECORD MANAGEMENT SYSTEM";
        cout << "\n=====================================";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n6. Sort by Roll Number";
        cout << "\n7. Sort by Marks";
        cout << "\n8. Exit";
        cout << "\n=====================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                manager.addStudent();
                break;

            case 2:
                manager.displayStudents();
                break;

            case 3:
                manager.searchStudent();
                break;

            case 4:
                manager.updateStudent();
                break;

            case 5:
                manager.deleteStudent();
                break;

            case 6:
                manager.sortByRoll();
                break;

            case 7:
                manager.sortByMarks();
                break;

            case 8:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while(choice != 8);

    return 0;
}