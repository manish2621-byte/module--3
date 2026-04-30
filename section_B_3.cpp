#include <iostream>
using namespace std;

// Function to swap using pointers
void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    cout << "Enter two numbers:\n";
    cin >> x >> y;

    cout << "\nBefore swapping:\n";
    cout << "x = " << x << ", y = " << y << endl;

    // Passing addresses (pointers)
    swapNumbers(&x, &y);

    cout << "\nAfter swapping:\n";
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}