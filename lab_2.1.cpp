/*2. Variables, Data Types, and Operators
LAB EXERCISES:
1. Variables and Constants
o Write a C++ program that demonstrates the use of variables and constants. Create
variables of different data types and perform operations on them*/
#include <iostream>
using namespace std;

int main() {
    // Variables of different data types
    int age = 20;
    float height = 5.8;
    double salary = 45000.75;
    char grade = 'A';
    bool isStudent = true;

    // Constant variable
    const float PI = 3.14;

    cout << "----- Variables and Constants Demo -----" << endl;

    // Displaying variable values
    cout << "Age (int): " << age << endl;
    cout << "Height (float): " << height << endl;
    cout << "Salary (double): " << salary << endl;
    cout << "Grade (char): " << grade << endl;
    cout << "Is Student (bool): " << isStudent << endl;
    cout << "PI (constant float): " << PI << endl;

    cout << "\n----- Operations on Variables -----" << endl;

    // Arithmetic operations
    int sum = age + 5;
    float newHeight = height + 0.2;
    double yearlySalary = salary * 12;

    cout << "Age after 5 years: " << sum << endl;
    cout << "Height after adding 0.2: " << newHeight << endl;
    cout << "Yearly Salary: " << yearlySalary << endl;

    // Using constant in calculation
    float radius = 5;
    float area = PI * radius * radius;

    cout << "\nRadius: " << radius << endl;
    cout << "Area of Circle using PI constant: " << area << endl;

    return 0;
}