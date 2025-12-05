#include <iostream>
using namespace std;
const double PI = 3.14159;

class Shape {
public:
    double area;
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {
        calculateArea();
    }

    void calculateArea() {
        area = PI * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : length(l), width(w) {
        calculateArea();
    }

    void calculateArea() {
        area = length * width;
    }
};

int main() {
    Circle circle(7.0);
    cout << "Circle area: " << circle.area << endl;

    Rectangle rectangle(4.2, 8.0);
    cout << "Rectangle area: " << rectangle.area << endl;

    return 0;
}