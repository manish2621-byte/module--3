/*4. Functions and Scope
LAB EXERCISES:
1. Simple Calculator Using Functions
o Write a C++ program that defines functions for basic arithmetic operations (add,
subtract, multiply, divide). The main function should call these based on user input.
o Objective: Practice defining and using functions in C++.
*/
#include <iostream>
using namespace std;

// Function for Addition
float add(float a, float b) {
    return a + b;
}

// Function for Subtraction
float subtract(float a, float b) {
    return a - b;
}

// Function for Multiplication
float multiply(float a, float b) {
    return a * b;
}

// Function for Division
float divide(float a, float b) {
    return a / b;
}

int main() {
    float num1, num2;
    char op;

    cout << "----- Simple Calculator Using Functions -----" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    switch(op) {
        case '+':
            cout << "Result = " << add(num1, num2);
            break;

        case '-':
            cout << "Result = " << subtract(num1, num2);
            break;

        case '*':
            cout << "Result = " << multiply(num1, num2);
            break;

        case '/':
            if(num2 == 0)
                cout << "Error! Division by zero is not allowed.";
            else
                cout << "Result = " << divide(num1, num2);
            break;

        default:
            cout << "Invalid operator!";
    }

    return 0;
}