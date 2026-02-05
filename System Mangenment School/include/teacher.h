#ifndef TEACHER_H
#define TEACHER_H

#include "staff.h"

class teacher : public staff
{
private:
    string subject;

public:
    teacher() {}
    teacher(string subject, int staffID, double salary,
            string name, string gender, string email,
            string phoneNumber, string address, int age)
        : staff(staffID, salary, name, gender, email, phoneNumber, address, age)
    {
        this->subject = subject;
    }

    // Setters
    void setSubject(string subject)
    {
        this->subject = subject;
    }

    // Getters
    string getSubject()
    {
        return subject;
    }

    // Print
    void print()
    {
        staff::print();
        cout << "Subject: " << subject << endl;
    }
};

#endif
