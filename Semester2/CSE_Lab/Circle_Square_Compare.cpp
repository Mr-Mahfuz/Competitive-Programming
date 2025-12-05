#include <iostream>
using namespace std;

class Circle;
class Square {
    double Side;
    double Area;
    double Perimeter;
public:
    Square(){
        cin>>Side;
    }
    void area(){
        Area=Side*Side;
    }
    void perimeter(){
        Perimeter=4*Side;
    }
    void display(){
        cout<<"Square Area:"<<Area<<", Perimeter: "<<Perimeter<<endl;
    }

    friend void compare(Circle, Square);
};

class Circle{
    double Radius;
    double Area;
    double Perimeter;

public:
    Circle(){
        cin>>Radius;
    }
    void area(){
        Area = 3.1426*Radius*Radius;
    }
    void perimeter(){
        Perimeter = 3.1416 * 2 * Radius;
    }
    void display(){
        cout<<"Circle Area: "<<Area<<", Perimeter: " <<Perimeter<<endl;
    }

    friend void compare(Circle, Square);
};

void compare(Circle c, Square s) {
    if (c.Area > s.Area) {
        cout << "Circle has a larger area than Square." << endl;
    } else if (c.Area < s.Area) {
        cout << "Square has a larger area than Circle." << endl;
    } else {
        cout << "Circle and Square have equal areas." << endl;
    }

    if (c.Perimeter > s.Perimeter) {
        cout << "Circle has a larger perimeter than Square." << endl;
    } else if (c.Perimeter < s.Perimeter) {
        cout << "Square has a larger perimeter than Circle." << endl;
    } else {
        cout << "Circle and Square have equal perimeters." << endl;
    }
}

int main() {
    Circle c;
    c.area();
    c.perimeter();
    Square s;
    s.area();
    s.perimeter();
    compare(c, s);
    c.display();
    s.display();

    return 0;
}
