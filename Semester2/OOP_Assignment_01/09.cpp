#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    string className;
    int rollNumber;
    int marks;

public:
    Student(string n, string c, int r, int m){
        name=n;
        className=c;
        rollNumber=r;
        marks=m;
    }
    char calculateGrade() const {
        if (marks >= 80)
            return 'A';
        else if (marks >= 70)
            return 'B';
        else if (marks >= 60)
            return 'C';
        else if (marks >= 50)
            return 'D';
        else
            return 'F';
    }
    void display() const {
        cout << "Name: " << name << endl;
        cout << "Class: " << className << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << calculateGrade() << endl;
    }
};
int main() {
    Student student("Mahfuz", "Bachelor", 232311307, 85);
    student.display();
    return 0;
}