//Create a base class Vehicle with attributes like speed and color. Derive classes like 
//Car and Bike. Add additional features specific to each derived class.

#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    int speed;
    string color;
};

class Car : public Vehicle {
public:
    int numberOfDoors;

    Car(int s, const string& c, int doors) : numberOfDoors(doors) {
        speed = s;
        color = c;
    }

    void display() {
        cout << "Car - Speed: " << speed << ", Color: " << color << ", Number of Doors: " << numberOfDoors << endl;
    }
};

class Bike : public Vehicle {
public:
    string type;

    Bike(int s, const string& c, const string& t) : type(t) {
        speed = s;
        color = c;
    }

    void display() {
        cout << "Bike - Speed: " << speed << ", Color: " << color << ", Type: " << type << endl;
    }
};

int main() {
    Car car(120, "Red", 4);
    car.display();

    Bike bike(80, "Blue", "Sport");
    bike.display();

    return 0;
}