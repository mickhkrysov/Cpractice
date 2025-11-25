#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void displayInfo() {
        cout << "General Vehicle\n";
    }
};

class Car : public Vehicle {
public:
    void displayInfo() override {
        cout << "Car: 4 wheels, used for personal transportation.\n";
    }
};

class Bike : public Vehicle {
public:
    void displayInfo() override {
        cout << "Bike: 2 wheels, eco-friendly travel.\n";
    }
};

int main() {
    Vehicle *v1 = new Car();
    Vehicle *v2 = new Bike();

    v1->displayInfo();
    v2->displayInfo();

    delete v1; delete v2;
    return 0;
}
