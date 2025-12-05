#include<iostream>
#include<cmath>
using namespace std;
class Circle;
class Rectangle{
    double width,length,area,perimeter;
public:
    Rectangle(){cin>>width>>length;
    perimeter=2*(width+length);
    area=width*length;
}
    friend void compare(Rectangle ,Circle);
};

class Circle{
    double radius,area,perimeter;
public:
   Circle(){
    cin>>radius;
    perimeter=2*3.1416*radius;
    area=3.1416*radius*radius;
    }
    friend void compare(Rectangle ,Circle);
};

void compare(Rectangle r,Circle c){
    double max_area=r.area,max_perimeter=r.perimeter;
    if(r.perimeter<c.perimeter) max_perimeter=c.perimeter;
    if(r.area<c.area) max_area=c.area;
    cout<<"Area: "<<max_area<<" "<<"Perimeter: "<<max_perimeter<<endl;
}

int main(){
    Rectangle r;
    Circle c;
    compare(r,c);
    return 0;
}