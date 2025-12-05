#include<iostream>
using namespace std;
class complex{
    int x,y;
    public:
    void get(int a,int b){
        x=a,y=b;
    }
    complex operator++ (){
        complex temp;
        temp.x=++x;
        temp.y=++y;
        return temp;
    }
    complex operator-- (){
        complex temp;
        temp.x=--x;
        temp.y=--y;
        return temp;
    }
    void display(){
        cout<<x<<' '<<y<<endl;
    }
};
int main(){
    complex obj;
    obj.get(4,5);
    --obj;
    obj.display();
    ++obj;
    obj.display();
    return 0;
}