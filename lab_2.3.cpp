/*3. Operator Demonstration
o Write a C++ program that demonstrates arithmetic, relational, logical, and bitwise
operators. Perform operations using each type of operator and display the results*/
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 5;

    cout << "----- Arithmetic Operators -----" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;

    cout << "\n----- Relational Operators -----" << endl;
    cout << "a == b : " << (a == b) << endl;
    cout << "a != b : " << (a != b) << endl;
    cout << "a > b  : " << (a > b) << endl;
    cout << "a < b  : " << (a < b) << endl;
    cout << "a >= b : " << (a >= b) << endl;
    cout << "a <= b : " << (a <= b) << endl;

    cout << "\n----- Logical Operators -----" << endl;
    cout << "(a > b) && (a != 0) : " << ((a > b) && (a != 0)) << endl;
    cout << "(a < b) || (b != 0) : " << ((a < b) || (b != 0)) << endl;
    cout << "!(a == b)           : " << !(a == b) << endl;

    cout << "\n----- Bitwise Operators -----" << endl;
    cout << "a & b  = " << (a & b) << endl;
    cout << "a | b  = " << (a | b) << endl;
    cout << "a ^ b  = " << (a ^ b) << endl;
    cout << "a << 1 = " << (a << 1) << endl;
    cout << "a >> 1 = " << (a >> 1) << endl;

    return 0;
}