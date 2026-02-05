#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

class student : public Person
{
private:
    int studentID;
    string gradeLevel;
    float gpa;

public:
    student() {}
    student(string gradeLevel, int studentID, float gpa,
            string name, string gender, string email,
            string phoneNumber, string address, int age)
        : Person(name, gender, email, phoneNumber, address, age)
    {
        this->gradeLevel = gradeLevel;
        this->studentID = studentID;
        this->gpa = gpa;
    }

    // Setters
    void setStudentID(int studentID)
    {
        this->studentID = studentID;
    }
    void setGradeLevel(string gradeLevel)
    {
        this->gradeLevel = gradeLevel;
    }
    void setGpa(float gpa)
    {
        this->gpa = gpa;
    }

    // Getters
    int getStudentID()
    {
        return studentID;
    }
    string getGradeLevel()
    {
        return gradeLevel;
    }
    float getGpa()
    {
        return gpa;
    }

    // Print
    void print()
    {
        Person::print();
        cout << "Student ID: " << studentID << endl;
        cout << "Grade Level: " << gradeLevel << endl;
        cout << "GPA: " << gpa << endl;
    }
};

#endif

