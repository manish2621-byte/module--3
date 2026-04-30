/*3. Variable Scope
o Write a program that demonstrates the difference between local and global
variables in C++. Use functions to show scope.
o Objective: Reinforce the concept of variable scope.*/
#include <iostream>
using namespace std;

// Global variable
int globalVar = 100;

void showScope() {
    // Local variable (inside function)
    int localVar = 50;

    cout << "\nInside showScope() function:" << endl;
    cout << "Global Variable = " << globalVar << endl;
    cout << "Local Variable  = " << localVar << endl;

    // Modifying global variable
    globalVar = globalVar + 10;
    cout << "Global Variable after modification = " << globalVar << endl;
}

int main() {
    cout << "Inside main() function:" << endl;
    cout << "Global Variable = " << globalVar << endl;

    // Calling function
    showScope();

    cout << "\nBack in main() after function call:" << endl;
    cout << "Global Variable = " << globalVar << endl;

    // Local variable inside main
    int localMain = 200;
    cout << "Local Variable in main = " << localMain << endl;

    return 0;
}