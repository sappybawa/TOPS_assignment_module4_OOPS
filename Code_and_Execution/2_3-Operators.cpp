#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 5;

    // Arithmetic Operators
    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;

    // Relational Operators
    cout << "\nRelational Operators:" << endl;
    cout << "a == b : " << (a == b) << endl;
    cout << "a != b : " << (a != b) << endl;
    cout << "a > b  : " << (a > b) << endl;
    cout << "a < b  : " << (a < b) << endl;
    cout << "a >= b : " << (a >= b) << endl;
    cout << "a <= b : " << (a <= b) << endl;

    // Logical Operators
    bool x = true, y = false;
    cout << "\nLogical Operators:" << endl;
    cout << "x && y : " << (x && y) << endl;  // AND
    cout << "x || y : " << (x || y) << endl;  // OR
    cout << "!x     : " << (!x) << endl;      // NOT

    // Bitwise Operators
    int m = 6, n = 3; // Binary: m=0110, n=0011
    cout << "\nBitwise Operators:" << endl;
    cout << "m & n  = " << (m & n) << endl;   // AND
    cout << "m | n  = " << (m | n) << endl;   // OR
    cout << "m ^ n  = " << (m ^ n) << endl;   // XOR
    cout << "~m     = " << (~m) << endl;      // NOT
    cout << "m << 1 = " << (m << 1) << endl;  // Left shift
    cout << "m >> 1 = " << (m >> 1) << endl;  // Right shift

    return 0;
}
