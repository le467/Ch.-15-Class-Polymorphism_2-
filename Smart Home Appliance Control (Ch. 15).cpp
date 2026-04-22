// Smart Home Appliance Control (Ch. 15).cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;

class Appliance
{
    public:
        virtual void turnOn() = 0;
};

class Fan : public Appliance
{
    public:
        void turnOn()
        {
            cout << "Fan starts rotating\n";
        }
};

class AirConditioner : public Appliance
{
    public:
        void turnOn()
        {
            cout << "Air Conditioner starts cooling\n";
        }
};

int main()
{
    Fan fan_object;
    AirConditioner airconditioner_object;

    fan_object.turnOn();
    airconditioner_object.turnOn();

    return 0;
}

