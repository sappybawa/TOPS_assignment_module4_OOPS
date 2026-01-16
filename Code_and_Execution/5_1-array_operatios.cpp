#include <iostream>
using namespace std;

int main() {
    int n;

    // Input size of array
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];   // Declare array
    int sum = 0;  // Variable to store sum

    // Input array elements
    cout << "Enter " << n << " integers:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i]; // Add each element to sum
    }

    // Calculate average
    double average = (double)sum / n;

    // Display results
    cout << "\nSum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
