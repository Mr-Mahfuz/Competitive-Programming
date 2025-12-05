#include<iostream>
#include<cmath>
using namespace std;
class Triangle{
    double a,b,c,area,perimeter;
public:
    Triangle(){cin>>a>>b>>c;}
    ~Triangle(){
        double s=(a+b+c)/2;
        perimeter=a+b+c;
        area=sqrt(s*(s-a)*(s-b)*(s-c));
        cout<<"Area: "<<area<<" "<<"Perimeter: "<<perimeter<<endl;
    }
};

int main(){
    Triangle t;
    return 0;
}