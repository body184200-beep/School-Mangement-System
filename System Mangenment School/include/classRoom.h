#ifndef CLASSROOM_H
#define CLASSROOM_H

#include <iostream>
using namespace std;

class classroom
{
private:
    int roomNumber;
    int capacity;

public:
    classroom() {}
    classroom(int roomNumber, int capacity)
    {
        this->roomNumber = roomNumber;
        this->capacity = capacity;
    }

    // Setters
    void setRoomNumber(int roomNumber)
    {
        this->roomNumber = roomNumber;
    }
    void setCapacity(int capacity)
    {
        this->capacity = capacity;
    }

    // Getters
    int getRoomNumber()
    {
        return roomNumber;
    }
    int getCapacity()
    {
        return capacity;
    }

    // Print
    void print()
    {
        cout << "Room Number: " << roomNumber << endl;
        cout << "Capacity: " << capacity << endl;
    }
};

#endif

