/*3. Control Flow Statements
LAB EXERCISES:
1. Grade Calculator
o Write a C++ program that takes a student’s marks as input and calculates the grade
based on if-else conditions.
o Objective: Practice conditional statements(if-else).*/
#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter student marks (0 to 100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks! Please enter marks between 0 and 100.";
    }
    else if (marks > 90) {
        cout << "Grade: A";
    }
    else if (marks > 75 && marks <= 90) {
        cout << "Grade: B";
    }
    else if (marks > 50 && marks <= 75) {
        cout << "Grade: C";
    }
    else {
        cout << "Grade: D";
    }

    return 0;
}