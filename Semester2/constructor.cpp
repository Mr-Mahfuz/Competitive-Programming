#include<iostream>
using namespace std;
class abc{
    int x;
public:
abc(int a){
    x=a;
}
void display(){
    cout<<x;
}

};
int main(){

    abc obj1,obj2;
    abc obj1=abc(12345);
    abc obj2(6789);
    obj1.display();
    obj2.display();
    return 0;
}