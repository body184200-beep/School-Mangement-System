#include <iostream>
#include "school.h"
using namespace std;

int main()
{
    school s;

    string schoolName, address, principal;
    cout << "Enter School Name: ";
    cin >> schoolName;
    cout << "Enter Address: ";
    cin >> address;
    cout << "Enter Principal Name: ";
    cin >> principal;
    s.setSchoolName(schoolName);
    s.setAddress(address);
    s.setPrincipalName(principal);

    int choice;

    do
    {
        cout << "\n1- Add Student";
        cout << "\n2- Add Teacher";
        cout << "\n3- Add Course";
        cout << "\n4- Add Classroom";
        cout << "\n5- Display All";
        cout << "\n0- Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            string name, gender, email, phone, addr, grade;
            int age, id;
            float gpa;

            cout << "Enter Student Grade Level: ";
            cin >> grade;
            cout << "Enter Student ID: ";
            cin >> id;
            cout << "Enter GPA: ";
            cin >> gpa;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Gender: ";
            cin >> gender;
            cout << "Enter Email: ";
            cin >> email;
            cout << "Enter Phone Number: ";
            cin >> phone;
            cout << "Enter Address: ";
            cin >> addr;
            cout << "Enter Age: ";
            cin >> age;

            student st(grade, id, gpa, name, gender, email, phone, addr, age);
            s.addStudent(st);
        }
        else if (choice == 2)
        {
            string name, gender, email, phone, addr, subject;
            int age, id;
            double salary;

            cout << "Enter Subject: ";
            cin >> subject;
            cout << "Enter Staff ID: ";
            cin >> id;
            cout << "Enter Salary: ";
            cin >> salary;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Gender: ";
            cin >> gender;
            cout << "Enter Email: ";
            cin >> email;
            cout << "Enter Phone Number: ";
            cin >> phone;
            cout << "Enter Address: ";
            cin >> addr;
            cout << "Enter Age: ";
            cin >> age;

            teacher t(subject, id, salary, name, gender, email, phone, addr, age);
            s.addTeacher(t);
        }
        else if (choice == 3)
        {
            string code, name, teacherName;
            cout << "Enter Course Code: ";
            cin >> code;
            cout << "Enter Course Name: ";
            cin >> name;
            cout << "Enter Teacher Name: ";
            cin >> teacherName;

            course c(code, name, teacherName);
            s.addCourse(c);
        }
        else if (choice == 4)
        {
            int room, cap;
            cout << "Enter Room Number: ";
            cin >> room;
            cout << "Enter Capacity: ";
            cin >> cap;

            classroom cr(room, cap);
            s.addClassroom(cr);
        }
        else if (choice == 5)
        {
            s.displayAll();
        }

    }
    while (choice != 0);

    return 0;
}
