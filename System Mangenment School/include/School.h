#ifndef SCHOOL_H
#define SCHOOL_H

#include "student.h"
#include "teacher.h"
#include "course.h"
#include "classroom.h"
#include <iostream>
using namespace std;

class school
{
private:
    string schoolName;
    string address;
    string principalName;

    student students[100];
    teacher teachers[100];
    course courses[100];
    classroom classrooms[100];

    int studentCount = 0;
    int teacherCount = 0;
    int courseCount = 0;
    int classroomCount = 0;

public:
    school() {}
    school(string schoolName, string address, string principalName)
    {
        this->schoolName = schoolName;
        this->address = address;
        this->principalName = principalName;
    }

    // Setters
    void setSchoolName(string schoolName)
    {
        this->schoolName = schoolName;
    }
    void setAddress(string address)
    {
        this->address = address;
    }
    void setPrincipalName(string principalName)
    {
        this->principalName = principalName;
    }

    // Getters
    string getSchoolName()
    {
        return schoolName;
    }
    string getAddress()
    {
        return address;
    }
    string getPrincipalName()
    {
        return principalName;
    }

    // Add
    void addStudent(student s)
    {
        students[studentCount++] = s;
    }
    void addTeacher(teacher t)
    {
        teachers[teacherCount++] = t;
    }
    void addCourse(course c)
    {
        courses[courseCount++] = c;
    }
    void addClassroom(classroom c)
    {
        classrooms[classroomCount++] = c;
    }

    // Print all
    void displayAll()
    {
        cout << "\n===== School Info =====\n";
        cout << "School Name: " << schoolName << endl;
        cout << "Address: " << address << endl;
        cout << "Principal: " << principalName << endl;

        cout << "\n--- Students ---\n";
        for (int i = 0; i < studentCount; i++)
            students[i].print();

        cout << "\n--- Teachers ---\n";
        for (int i = 0; i < teacherCount; i++)
            teachers[i].print();

        cout << "\n--- Courses ---\n";
        for (int i = 0; i < courseCount; i++)
            courses[i].print();

        cout << "\n--- Classrooms ---\n";
        for (int i = 0; i < classroomCount; i++)
            classrooms[i].print();
    }
};

#endif

