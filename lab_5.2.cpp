/*2. Matrix Addition
o Write a C++ program to perform matrix addition on two 2x2 matrices.
o Objective: Practice multi-dimensional arrays.*/
#include <iostream>
using namespace std;

int main() {
    int A[2][2], B[2][2], sum[2][2];

    cout << "Enter elements of first 2x2 matrix:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter elements of second 2x2 matrix:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> B[i][j];
        }
    }

    // Matrix Addition
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }

    cout << "\nSum of the two matrices is:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}