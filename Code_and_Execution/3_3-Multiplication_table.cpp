#include <iostream>
using namespace std;

int main() {
    int num;

    // Input number
    cout << "Enter a number to display its multiplication table: " << endl;
    cin >> num;

    // Display multiplication table using for loop
    cout << "Multiplication Table of " << num << ":" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }

    return 0;
}
