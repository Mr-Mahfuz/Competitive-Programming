#include<iostream>
#include<cmath>
using namespace std;

class Shape{
public:
virtual double calculateArea();
};
class Circle : public Shape {
 private:
  double radius;
   public:
void calculateArea(int r){
cout<<"Circle Area:"<<3.1416*r*r<<endl;
}
};
class Rectangle : public Shape {
private:
double length; double width;
 public:
void calculateArea(double l,double w){
cout<<"Rectangle Area:"<<l*w<<endl;
}
};

int main(){
Circle Cir;
Cir.calculateArea(4);
Rectangle rect;
rect.calculateArea(4,5);
return 0;
}