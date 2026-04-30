/*5. Arrays and Strings
LAB EXERCISES:
1. Array Sum and Average
o Write a C++ program that accepts an array of integers, calculates the sum and
average, and displays the results.
o Objective: Understand basic array manipulation.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    float average;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " integers:" << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    average = (float)sum / n;

    cout << "\nSum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}