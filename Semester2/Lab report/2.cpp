// create a class person with attributes like name and age. create another class employee ID and salary. Derive a class Manager from both person and Employee
#include <iostream>
#include <string>

using namespace std;

class Person {
public:
    string name;
    int age;
};

class Employee {
public:
    int employeeID;
    double salary;
};

class Manager : public Person, public Employee {
public:
    Manager(const string& n, int a, int id, double sal) {
        name = n;
        age = a;
        employeeID = id;
        salary = sal;
    }
};

int main() {
    Manager manager("John Doe", 35, 1001, 50000.0);
    cout << "Name: " << manager.name << ", Age: " << manager.age << endl;
    cout << "Employee ID: " << manager.employeeID << ", Salary: " << manager.salary << endl;
    return 0;
}