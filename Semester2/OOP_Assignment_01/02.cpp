#include<iostream>
using namespace std;
class Rectangle{
private:
    double length,width;
public:
Rectangle(double len,double wid){
    length=len;
    width=wid;
}
double area(){
    return length*width;
}
double perimeter(){
    return 2*(length+width);
}
};
int main(){
    double length, width;
    cout<<"Enter the length and width: "<<endl;
    cin>>length>>width;
    Rectangle obj(length,width);
    cout<<"Area is: "<<obj.area()<<endl;
    cout<<"Perimeter is: "<<obj.perimeter()<<endl;
    return 0;
}