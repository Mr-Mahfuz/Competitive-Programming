#include <iostream>
using namespace std;

class Calculator {
public:
    double add(double a, double b) { return a + b; }
    double subtract(double a, double b) { return a - b; }
    double multiply(double a, double b) { return a * b; }
    double divide(double a, double b) { return (b == 0) ? 0 : a / b; }
};

int main() {
    Calculator calc;
    double num1, num2;
    char op;

    cout << "Enter first number, operator (+, -, *, /), and second number: ";
    cin >> num1 >> op >> num2;

    double result = 0;
    if (op == '+') {
        result = calc.add(num1, num2);
    } else if (op == '-') {
        result = calc.subtract(num1, num2);
    } else if (op == '*') {
        result = calc.multiply(num1, num2);
    } else if (op == '/') {
        result = calc.divide(num1, num2);
    } else {
        cout << "Invalid operator!" << endl;
        return 1;
    }

    cout << "Result: " << result << endl;
    return 0;
}