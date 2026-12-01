/*
Create a base class Vehicle with a virtual function displayInfo(). Derive
classes Car, Bike, and Bus, and override the function in each class to
display the vehicle's details. Demonstrate runtime polymorphism using a
base-class pointer.
*/
#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void displayInfo()
    {
        cout << "Vehicle information" << endl;
    }
};
class Car : public Vehicle
{
public:
    void displayInfo() override
    {
        cout << "Car: Four wheels" << endl;
    }
};
class Bike : public Vehicle
{
public:
    void displayInfo() override
    {
        cout << "Bike: Two wheels" << endl;
    }
};
class Bus : public Vehicle
{
public:
    void displayInfo() override
    {
        cout << "Bus: Public transport vehicle" << endl;
    }
};

int main()
{
    Vehicle *ptr;
    Car c;
    Bike b;
    Bus bus;
    ptr = &c;
    ptr->displayInfo();
    ptr = &b;
    ptr->displayInfo();
    ptr = &bus;
    ptr->displayInfo();
    return 0;
}