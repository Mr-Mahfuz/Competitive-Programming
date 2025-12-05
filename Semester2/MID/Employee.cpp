#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string Name;
    int ID;
    double Salary;
    string Dept;

public:
    Employee(string name, int id, double salary, string dept) {
        Name = name;
        ID = id;
        Salary = salary;
        Dept = dept;
    }

    void setValue(string name, int id, double salary, string dept) {
        Name = name;
        ID = id;
        Salary = salary;
        Dept = dept;
    }

    void getValue() {
        cout << "Name: " << Name << endl;
        cout << "ID: " << ID << endl;
        cout << "Salary: " << Salary << endl;
        cout << "Dept: " << Dept << endl;
    }
};

int main() {
    Employee emp1("Mahfuz", 1001, 50000.0, "HR");
    Employee emp2("Ahmad", 1002, 55000.0, "Finance");
    Employee emp3("Oishi", 1003, 60000.0, "IT");
    Employee emp4("Farzana", 1004, 52000.0, "Marketing");
    Employee emp5("Petni", 1005, 58000.0, "Operations");

    cout << "Employee 1:" << endl;
    emp1.getValue();
    cout << endl;

    cout << "Employee 2:" << endl;
    emp2.getValue();
    cout << endl;

    cout << "Employee 3:" << endl;
    emp3.getValue();
    cout << endl;

    cout << "Employee 4:" << endl;
    emp4.getValue();
    cout << endl;

    cout << "Employee 5:" << endl;
    emp5.getValue();
    cout << endl;

    return 0;
}