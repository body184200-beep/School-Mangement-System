#ifndef STAFF_H
#define STAFF_H

#include "Person.h"

class staff : public Person
{
private:
    int staffID;
    double salary;

public:
    staff() {}
    staff(int staffID, double salary, string name, string gender, string email,
          string phoneNumber, string address, int age)
        : Person(name, gender, email, phoneNumber, address, age)
    {
        this->staffID = staffID;
        this->salary = salary;
    }

    // Setters
    void setStaffID(int staffID)
    {
        this->staffID = staffID;
    }
    void setSalary(double salary)
    {
        this->salary = salary;
    }

    // Getters
    int getStaffID()
    {
        return staffID;
    }
    double getSalary()
    {
        return salary;
    }

    // Print
    void print()
    {
        Person::print();
        cout << "Staff ID: " << staffID << endl;
        cout << "Salary: " << salary << endl;
    }
};

#endif
