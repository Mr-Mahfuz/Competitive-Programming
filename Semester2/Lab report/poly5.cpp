#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual double calculateArea() const = 0;
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}

    double calculateArea() const override {
        return M_PI * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double calculateArea() const override {
        return length * width;
    }
};

int main() {
    Circle circle(7.0);
    Rectangle rectangle(4.2, 8.0);

    cout << "Circle area: " << circle.calculateArea() << endl;
    cout << "Rectangle area: " << rectangle.calculateArea() << endl;

    return 0;
}