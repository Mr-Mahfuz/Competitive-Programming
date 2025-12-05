#include<iostream>
#include<cmath>
using namespace std;
void calculate_area(int r){
    cout<<3.1416*r*r<<endl;
}
void calculate_area(int a,int b,int c){
    double s=double(a+b+c)/2;
    cout<<(sqrt(s*(s-a)*(s-b)*(s-c)))<<endl;
}
void calculate_area(int a,int b){
    cout<<a*b<<endl;
}
int main(){
    calculate_area(4);
    calculate_area(3,4,5);
    calculate_area(2,6);
}