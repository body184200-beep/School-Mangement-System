#ifndef COURSE_H
#define COURSE_H

#include <iostream>
using namespace std;

class course
{
private:
    string courseCode;
    string courseName;
    string teacherName;

public:
    course() {}
    course(string courseCode, string courseName, string teacherName)
    {
        this->courseCode = courseCode;
        this->courseName = courseName;
        this->teacherName = teacherName;
    }

    // Setters
    void setCourseCode(string courseCode)
    {
        this->courseCode = courseCode;
    }
    void setCourseName(string courseName)
    {
        this->courseName = courseName;
    }
    void setTeacherName(string teacherName)
    {
        this->teacherName = teacherName;
    }

    // Getters
    string getCourseCode()
    {
        return courseCode;
    }
    string getCourseName()
    {
        return courseName;
    }
    string getTeacherName()
    {
        return teacherName;
    }

    // Print
    void print()
    {
        cout << "Course Code: " << courseCode << endl;
        cout << "Course Name: " << courseName << endl;
        cout << "Teacher Name: " << teacherName << endl;
    }
};

#endif
