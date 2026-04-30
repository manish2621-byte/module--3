/*2. Number Guessing Game
o Write a C++ program that asks the user to guess a number between 1 and 100. The
program should provide hints if the guess is too high or too low. Use loops to allow
the user multiple attempts*/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int guess, attempts = 0;

    // Generate random number between 1 and 100
    srand(time(0));
    int secretNumber = (rand() % 100) + 1;

    cout << "----- Number Guessing Game -----" << endl;
    cout << "Guess a number between 1 and 100!" << endl;

    // Loop until user guesses correctly
    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            cout << "Too High! Try again." << endl;
        }
        else if (guess < secretNumber) {
            cout << "Too Low! Try again." << endl;
        }
        else {
            cout << " Congratulations! You guessed the correct number." << endl;
            cout << "Total Attempts: " << attempts << endl;
            break;
        }
    }

    return 0;
}