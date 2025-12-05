#include<iostream>
using namespace std;

class Employee{
public:
    string Name;
    string Company;
    int Age;

Employee(string name,string company,int age){
    Name=name;
    Company=company;
    Age=age;

}

void Introduction(){
    cout<<"Name - "<<Name<<endl;
    cout<<"Company - "<<Company<<endl;
    cout<<"Age - "<<Age<<endl;
}

};
int main()
{
    Employee employee1("Mahfuz","Toto",21),employee2("Ahmad","Toto",23);
    employee1.Introduction();
    employee2.Introduction();
return 0;
}