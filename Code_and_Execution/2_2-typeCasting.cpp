#include <iostream>
using namespace std;

int main() {
    // Implicit type conversion (Type Promotion)
    int intVal = 10;
    double doubleVal = intVal;   // int automatically converted to double

    cout << "Implicit Conversion:" << endl;
    cout << "Integer value: " << intVal << endl;
    cout << "Converted to double: " << doubleVal << endl;

    // Explicit type conversion (Type Casting)
    double pi = 3.14159;
    int intPi = (int)pi;         // Old-style cast
    int intPi2 = static_cast<int>(pi); // Modern C++ cast

    cout << "\nExplicit Conversion:" << endl;
    cout << "Double value: " << pi << endl;
    cout << "Converted to int (old-style): " << intPi << endl;
    cout << "Converted to int (static_cast): " << intPi2 << endl;

    // Another example: char to int
    char grade = 'A';
    int asciiValue = static_cast<int>(grade);

    cout << "\nCharacter to Integer Conversion:" << endl;
    cout << "Character: " << grade << endl;
    cout << "ASCII Value: " << asciiValue << endl;

    return 0;
}
