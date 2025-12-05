#include<iostream>
#include<cmath>
using namespace std;
class Student{
    string name;
public:
    Student(){cout<<"Unknown\n";}
    Student(string name){ cout<<name<<endl;}
};

int main(){
    Student s1;
    Student s2("Gobindo Torkalonkar");
    return 0;
}