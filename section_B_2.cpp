#include <iostream>
using namespace std;

int main() {
    double screenTime[7];
    double total = 0;
    double average;
    double healthyLimit = 4.0;

    cout << "Enter screen time (in hours) for 7 days:\n";
    for (int i = 0; i < 7; i++) {
        cout << "Day " << (i + 1) << ": ";
        cin >> screenTime[i];
        total += screenTime[i];
    }
    average = total / 7;
    cout << "\nTotal screen time: " << total << " hours" << endl;
    cout << "Average screen time: " << average << " hours/day" << endl;
    if (average > healthyLimit) {
        cout << "Warning: Your average screen time exceeds the healthy limit!" << endl;
    } else {
        cout << "Good job! Your screen time is within the healthy limit." << endl;
    }

    return 0;
}