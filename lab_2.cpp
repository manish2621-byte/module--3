/*Basic Input/Output
o Write a C++ program that accepts user input for their name and age and then
displays a personalized greeting.
o Objective: Practice input/output operations using cin and cout.*/

#include <iostream>
using namespace std;
int main() {
    string name;
    int age;
    cout << "ENTER YOUR NAME: ";
    cin >> name;
    cout << "ENTER YOUR AGE: ";
    cin >> age;
    cout << "  HELLO  " << name << "  ! " << "  YOU ARE " << age << " YEARS OLD." << endl;
    return 0;
    
}