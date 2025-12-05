#include<iostream>
using namespace std;
class Person{
private:
    string name;
    int age;
    string country;
public:

    void p(string n, int a, string c){
        name=n;
        age=a;
        country=c;
    }

    string n(){
        return name;
    }

    int a(){
        return age;
    }

    string c(){
        return country;
    }

};

int main()
{
    Person person;
    person.p("Mahfuz",22,"Bangladesh");
    cout<<"Name: "<<person.n()<<endl;
    cout<<"Age: "<<person.a()<<endl;
    cout<<"Country: "<<person.c()<<endl;

    return 0;
}