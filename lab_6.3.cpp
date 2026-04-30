/*3. Inheritance Example
o Write a program that implements inheritance using a base class Person and derived
classes Student and Teacher. Demonstrate reusability through inheritance.
o Objective: Learn the concept of inheritance.*/
#include <iostream>
using namespace std;

// Base Class
class Person {
protected:
    string name;
    int age;

public:
    void setPersonData(string n, int a) {
        name = n;
        age = a;
    }

    void displayPersonData() {
        cout << "Name: " << name << endl;
        cout << "Age : " << age << endl;
    }
};

// Derived Class: Student
class Student : public Person {
private:
    int rollNo;

public:
    void setStudentData(string n, int a, int r) {
        setPersonData(n, a);   // Reusing base class function
        rollNo = r;
    }

    void displayStudentData() {
        displayPersonData();   // Reusing base class function
        cout << "Roll No: " << rollNo << endl;
    }
};

// Derived Class: Teacher
class Teacher : public Person {
private:
    string subject;

public:
    void setTeacherData(string n, int a, string sub) {
        setPersonData(n, a);   // Reusing base class function
        subject = sub;
    }

    void displayTeacherData() {
        displayPersonData();   // Reusing base class function
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Student s1;
    Teacher t1;

    cout << "----- Student Details -----" << endl;
    s1.setStudentData("Manu", 20, 101);
    s1.displayStudentData();

    cout << "\n----- Teacher Details -----" << endl;
    t1.setTeacherData("Ravi Sir", 35, "Computer Science");
    t1.displayTeacherData();

    return 0;
}