#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    double values[SIZE];
    double sum = 0;

    // Loop to collect 5 values from user
    cout << "Enter 5 values:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> values[i];
        sum += values[i];  // Add each value to sum
    }

    // Calculate and display average
    double average = sum / SIZE;
    cout << "Average of the 5 values = " << average << endl;

    return 0;
}