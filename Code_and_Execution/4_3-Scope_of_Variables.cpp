#include <iostream>
using namespace std;

// Global variable
int globalVar = 100;

// Function to demonstrate local variable
void localScopeDemo() {
    int localVar = 50; // Local variable
    cout << "Inside localScopeDemo function:" << endl;
    cout << "Local Variable = " << localVar << endl;
    cout << "Global Variable = " << globalVar << endl;
}

// Function to modify global variable
void modifyGlobal() {
    globalVar += 25; // Changing global variable
    cout << "Inside modifyGlobal function:" << endl;
    cout << "Global Variable (modified) = " << globalVar << endl;
}

int main() {
    cout << "Inside main function:" << endl;
    cout << "Global Variable = " << globalVar << endl;

    // Call function with local variable
    localScopeDemo();

    // Call function that modifies global variable
    modifyGlobal();

    // Access global variable again in main
    cout << "Back in main function:" << endl;
    cout << "Global Variable = " << globalVar << endl;

    return 0;
}
