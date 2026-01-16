#include <iostream>
using namespace std;

int main() {
    // Constant declaration
    const double PI = 3.14159;

    // Variable declarations of different data types
    int age = 22;                 // Integer
    float height = 5.9;           // Floating-point
    double radius = 7.5;          // Double precision
    char grade = 'A';             // Character
    string name = "Sappy";        // String
    bool isStudent = true;        // Boolean

    // Performing operations
    int nextYearAge = age + 1;                // Arithmetic operation
    double circleArea = PI * radius * radius; // Using constant in formula
    float heightInCm = height * 30.48;        // Conversion operation

    // Output results
    cout << "Name: " << name << endl;
    cout << "Age: " << age << " (Next year: " << nextYearAge << ")" << endl;
    cout << "Height: " << height << " feet (" << heightInCm << " cm)" << endl;
    cout << "Grade: " << grade << endl;
    cout << "Is Student? " << (isStudent ? "Yes" : "No") << endl;
    cout << "Circle Area with radius " << radius << " = " << circleArea << endl;

    return 0;
}
