#include<iostream>
using namespace std;

void add(int a,int b){
    cout<<a+b<<endl;
}
void add(float a,float b){
    cout<<a+b<<endl;
}
void add(double a,double b){
    cout<<a+b<<endl;
}
int main(){
    add(4,5);
    add(23.5,45.6);
    add(21.5,4.6);
}