#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    // Constructor
    Person(string n, int a) {
        name = n;
        age = a;
    }

    // Function to display common details
    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Derived class Student
class Student : public Person {
private:
    string course;

public:
    // Constructor
    Student(string n, int a, string c) : Person(n, a) {
        course = c;
    }

    // Function specific to Student
    void displayStudent() {
        displayInfo(); // Reuse base class function
        cout << "Course: " << course << endl;
    }
};

// Derived class Teacher
class Teacher : public Person {
private:
    string subject;

public:
    // Constructor
    Teacher(string n, int a, string s) : Person(n, a) {
        subject = s;
    }

    // Function specific to Teacher
    void displayTeacher() {
        displayInfo(); // Reuse base class function
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    // Create Student object
    Student s1("Sappy", 20, "Computer Science");
    cout << "Student Details:" << endl;
    s1.displayStudent();

    cout << endl;

    // Create Teacher object
    Teacher t1("Aryaan", 30, "Mathematics");
    cout << "Teacher Details:" << endl;
    t1.displayTeacher();

    return 0;
}
