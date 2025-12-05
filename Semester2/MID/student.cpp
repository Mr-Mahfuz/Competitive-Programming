#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int id;
    double cgpa;
    int marks[5];

public:
    void input() {
        cout << "Enter student name, ID, CGPA, and marks for 5 subjects:" << endl;
        getline(cin, name);
        cin >> id >> cgpa;
        for (int i = 0; i < 5; i++) cin >> marks[i];
    }

    double average() {
        double total = 0;
        for (int i = 0; i < 5; i++) total += marks[i];
        return total / 5.0;
    }

    void output() {
        cout << "Student Name: " << name << endl
             << "Student ID: " << id << endl
             << "CGPA: " << cgpa << endl
             << "Marks for 5 subjects:" << endl;
        for (int i = 0; i < 5; i++) cout << "Subject " << i + 1 << ": " << marks[i] << endl;
        cout << "Average Marks: " << average() << endl;
    }
};

int main() {
    Student student1;
    student1.input();

    cout << "\nStudent Details:" << endl;
    student1.output();

    return 0;
}