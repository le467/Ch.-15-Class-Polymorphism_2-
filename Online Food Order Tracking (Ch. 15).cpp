// Online Food Order Tracking (Ch. 15).cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;

class OrderStatus
{
    public:
        virtual void showStatus()
        {
            cout << "Order status unavailable\n";
        }
};

class Preparing : public OrderStatus
{
    public:
        void showStatus()
        {
            cout << "Order is being prepared\n";
        }
};

class Delivery : public OrderStatus
{
    public:
        void showStatus()
        {
            cout << "Order is out for delivery\n";
        }
};

class Delivered : public OrderStatus
{
    public:
        void showStatus()
        {
            cout << "Order has been delivered\n";
        }
};

int main()
{
    OrderStatus* status_pointer;
    Preparing preparing_object;
    Delivery delivery_object;
    Delivered delivered_object;

    status_pointer = &preparing_object;
    status_pointer->showStatus();
    cout << endl;
    status_pointer = &delivery_object;
    status_pointer->showStatus();
    cout << endl;
    status_pointer = &delivered_object;
    status_pointer->showStatus();

    return 0;
}

