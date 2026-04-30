/*6. Introduction to Object-Oriented Programming
LAB EXERCISES:
1. Class for a Simple Calculator
o Write a C++ program that defines a class Calculator with functions for addition,
subtraction, multiplication, and division. Create objects to use these functions.
o Objective: Introduce basic classstructure.*/
#include <iostream>
using namespace std;

class Calculator {
public:
    float add(float a, float b) {
        return a + b;
    }

    float subtract(float a, float b) {
        return a - b;
    }

    float multiply(float a, float b) {
        return a * b;
    }

    float divide(float a, float b) {
        if (b == 0) {
            cout << "Error! Division by zero is not allowed." << endl;
            return 0;
        }
        return a / b;
    }
};

int main() {
    Calculator calc;   // Object created

    float num1, num2;
    char op;

    cout << "----- Simple Calculator Using Class -----" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    switch(op) {
        case '+':
            cout << "Result = " << calc.add(num1, num2);
            break;

        case '-':
            cout << "Result = " << calc.subtract(num1, num2);
            break;

        case '*':
            cout << "Result = " << calc.multiply(num1, num2);
            break;

        case '/':
            cout << "Result = " << calc.divide(num1, num2);
            break;

        default:
            cout << "Invalid Operator!";
    }

    return 0;
}