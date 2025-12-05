#include<iostream>
#include<cmath>

using namespace std;
class Triangle;
class Circle;
class Rectangle{
    double length,width,area,perimeter;
public:
    void set_value(){
        double a,b; 
        cin>>a>>b;
        length=a,width=b;
    }
    void calculate(){
        area = length*width;
        perimeter=2*(length+width);
    }
    friend void compare(Rectangle,Circle,Triangle);
};
class Circle{
    double radius,area,perimeter;
public:
    void set_value(){
        double a; cin>>a;
        radius=a;
    }
    void calculate(){
        area = 3.1416*radius*radius;
        perimeter=2*3.1416*radius;
    }
    friend void compare(Rectangle,Circle,Triangle);
};
class Triangle{
    double a,b,c,area,perimeter;
public:
    void set_value(){
        double A,B,C; cin>>A>>B>>C;
        a=A;B=b;C=c;
    }
    void calculate(){
        double s= (a+b+c)/2,x;
        x=s*(s-a)*(s-b)*(s-c);
        area = sqrt(x);
        perimeter=a+b+c;
    }
    friend void compare(Rectangle,Circle,Triangle);
};
void compare(Rectangle r,Circle c,Triangle t){
    double m_area,m_peri;
    m_area=max(max(r.area,c.area),t.area);
    m_peri=max(max(r.perimeter,c.perimeter),t.perimeter);
    cout<<"Area : "<<m_area<<"\nPerimeter : " << m_peri<<endl;
}

int main(){
        Rectangle r;
        Circle c;
        Triangle t;
        r.set_value();
        r.calculate();
        c.set_value();
        c.calculate();
        t.set_value();
        t.calculate();
        compare(r,c,t);

    return 0 ;
}
