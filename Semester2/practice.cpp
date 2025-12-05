#include<iostream>
 using namespace std;

class Employee{
public:
    string Name;
    string Company;
    int Age;

    void Introduction(){
        cout<<"Name- " <<Name<<endl;
        cout<<"Company- " <<Company<<endl;
        cout<<"Age- " <<Age<<endl;
    }
    Employee(string name, string company, int age) {
        Name=name;
        Company=company;
        Age=age;
    }
};
 int main()
 {
    Employee employee1=Employee("Mahfuz","Toto",21);
    employee1.Introduction();

    Employee employee2=Employee("Voglu","Toto",22);
    employee2.Introduction();
    
    
 }