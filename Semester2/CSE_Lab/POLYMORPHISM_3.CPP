#include<iostream>
using namespace std;
class complex{
    int a,b;
public:
    void get(){
        cin>>a>>b;
    }
    complex operator + (complex obj){
        complex temp;
        temp.a=a+obj.a;
        temp.b=b+obj.b;
        return temp;
    }
    complex operator - (complex obj){
        complex temp;
        temp.a=a-obj.a;
        temp.b=b-obj.b;
        return temp;
    }
    complex operator * (complex obj){
        complex temp;
        temp.a=a*obj.a;
        temp.b=b*obj.b;
        return temp;
    }
    complex operator / (complex obj){
        complex temp;
        temp.a=a/obj.a;
        temp.b=b/obj.b;
        return temp;
    }
    void display(){
        cout<<a<<" "<<b<<endl;
    }
};

int main(){
    complex obj1,obj2,obj3,obj4,obj5,obj6;
    obj1.get();
    obj2.get();
    obj3=obj1+obj2;
    obj4=obj1-obj2;
    obj5=obj1*obj2;
    obj6=obj1/obj2;
    obj3.display();
    obj4.display();
    obj5.display();
    obj6.display();

}