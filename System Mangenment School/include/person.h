#ifndef PERSON_H
#define PERSON_H

#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    string gender;
    string email;
    string phoneNumber;
    string address;
    int age;

public:
    Person() {}
    Person(string name, string gender, string email,
           string phoneNumber, string address, int age)
    {
        this->name = name;
        this->gender = gender;
        this->email = email;
        this->phoneNumber = phoneNumber;
        this->address = address;
        this->age = age;
    }

    // Setters
    void setName(string name)
    {
        this->name = name;
    }
    void setGender(string gender)
    {
        this->gender = gender;
    }
    void setEmail(string email)
    {
        this->email = email;
    }
    void setPhoneNumber(string phoneNumber)
    {
        this->phoneNumber = phoneNumber;
    }
    void setAddress(string address)
    {
        this->address = address;
    }
    void setAge(int age)
    {
        this->age = age;
    }

    // Getters
    string getName()
    {
        return name;
    }
    string getGender()
    {
        return gender;
    }
    string getEmail()
    {
        return email;
    }
    string getPhoneNumber()
    {
        return phoneNumber;
    }
    string getAddress()
    {
        return address;
    }
    int getAge()
    {
        return age;
    }

    // Print
    void print()
    {
        cout << "- Name: " << name << endl;
        cout << "- Gender: " << gender << endl;
        cout << "- Email: " << email << endl;
        cout << "- Phone: " << phoneNumber << endl;
        cout << "- Address: " << address << endl;
        cout << "- Age: " << age << endl;
    }
};

#endif

