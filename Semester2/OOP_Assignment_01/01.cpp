#include<iostream>
using namespace std;
class Circle{
private:
    double Radius;
public:
Circle(double r){
    Radius=r;
}
    double area(){
        return 3.14159*Radius*Radius;
    }
    double circumference(){
        return 2*3.14159*Radius;
    }
};
int main()
{
    double radius;
    cout<<"Input the radius: "<<endl;
    cin>>radius;
    Circle circle(radius);
    cout<<"Area is: "<<circle.area()<<endl;
    cout<<"Circumference is: "<<circle.circumference()<<endl;
return 0;
}