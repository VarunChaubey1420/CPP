#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine started." << endl;
    }
};

class Car {
    Engine e;
public:
    void startCar() {
        e.start();
        cout << "Car is ready to drive." << endl;
    }
};

class Vehicle {
public:
    void startVehicle() {
        cout << "Vehicle started." << endl;
    }
};

class Bike : public Vehicle {
};

int main() {
    cout << "Using Composition:" << endl;
    Car c;
    c.startCar();
    cout << "\nUsing Inheritance:" << endl;
    Bike b;
    b.startVehicle();
    return 0;
}