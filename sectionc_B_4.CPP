#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string FILE_NAME = "daily_goals.txt";

void displayGoals() {
    ifstream file(FILE_NAME, ios::in);  // Read mode

    if (!file) {
        cout << "\nNo previous goals file found.\n";
        return;
    }

    cout << "\nYour Previous Goals:\n";
    string line;
    while (getline(file, line)) {
        cout << "- " << line << endl;
    }

    file.close();
}

void addGoals() {
    ofstream file(FILE_NAME, ios::app);  // Append mode

    cout << "\nEnter your daily goals (type 'done' to finish):\n";
    string goal;

    while (true) {
        cout << "Goal: ";
        getline(cin, goal);

        if (goal == "done") break;

        file << goal << endl;
    }

    file.close();
}

void overwriteGoals() {
    ofstream file(FILE_NAME, ios::out);  // Write mode (overwrite)

    cout << "\nOverwrite all goals (type 'done' to finish):\n";
    string goal;

    while (true) {
        cout << "Goal: ";
        getline(cin, goal);

        if (goal == "done") break;

        file << goal << endl;
    }

    file.close();
}

int main() {
    cout << "=== Daily Goals Tracker ===\n";

    displayGoals();

    cout << "\nOptions:\n";
    cout << "1. Add new goals\n";
    cout << "2. Overwrite goals\n";
    cout << "3. Exit\n";

    cout << "Choose an option: ";
    int choice;
    cin >> choice;
    cin.ignore();  // Clear newline from input buffer

    switch (choice) {
        case 1:
            addGoals();
            break;
        case 2:
            overwriteGoals();
            break;
        case 3:
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice.\n";
    }

    return 0;
}