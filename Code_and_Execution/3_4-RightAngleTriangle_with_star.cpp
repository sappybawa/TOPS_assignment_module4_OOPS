#include <iostream>
using namespace std;

int main() {
    int rows;

    // Input number of rows
    cout << "Enter the number of rows for the triangle: ";
    cin >> rows;

    // Nested loops to print right-angled triangle
    for (int i = 1; i <= rows; i++) {          // Outer loop → controls rows
        for (int j = 1; j <= i; j++) {         // Inner loop → prints stars in each row
            cout << "* ";
        }
        cout << endl; // Move to next line after each row
    }

    return 0;
}
