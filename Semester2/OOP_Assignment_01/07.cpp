#include<iostream>
#include<string>
using namespace std;

class Employee{
private:
    string Name;
    int ID;
    double Salary;
public:
    Employee(string name,int id,double salary){
        Name=name;
        ID=id;
        Salary=salary;
    }
    void newsalary(double factor){
        Salary*=factor;
    }
    void display(){
        cout<<"Employee Name: "<<Name<<endl;
        cout<<"Employee ID: "<<ID<<endl;
        cout<<"Employee Salary: "<<Salary<<endl;
    }
};

int main()
{
    Employee employee1=Employee("Mahfuz",232311307,23500);
    employee1.newsalary(1.05);
    employee1.display();
    return 0;
}