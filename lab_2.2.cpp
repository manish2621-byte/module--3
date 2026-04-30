/*2. Type Conversion
o Write a C++ program that performs both implicit and explicit type conversions and
prints the results.*/
#include <iostream>
using namespace std;

int main() {
    cout << "----- Implicit Type Conversion -----" << endl;

    int a = 10;
    double b;

    // Implicit conversion (int to double)
    b = a;

    cout << "Integer value a = " << a << endl;
    cout << "After implicit conversion (int to double), b = " << b << endl;

    cout << "\n----- Explicit Type Conversion -----" << endl;

    double x = 15.75;
    int y;

    // Explicit conversion (double to int)
    y = (int)x;

    cout << "Double value x = " << x << endl;
    cout << "After explicit conversion (double to int), y = " << y << endl;

    cout << "\n----- Another Example -----" << endl;

    int num1 = 7, num2 = 2;

    // Implicit conversion in division (int/int gives int)
    double result1 = num1 / num2;
    cout << "Result of num1/num2 without type casting = " << result1 << endl;

    // Explicit conversion to get correct decimal result
    double result2 = (double)num1 / num2;
    cout << "Result of num1/num2 with type casting = " << result2 << endl;

    return 0;
}