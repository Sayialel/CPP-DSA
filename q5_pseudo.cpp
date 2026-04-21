#include <iostream>
using namespace std;

int main() {
    double x = 0;
    double y = 20;

    // REPEAT...UNTIL loop maps to do...while in C++
    do {
        y = y - 4;          // SUBTRACT 4 FROM y
        x = x + (2.0 / y);  // ADD 2/y TO x
    } while (y >= 6);       // UNTIL y IS LESS THAN 6

    // Display result
    cout << "x = " << x << endl;

    return 0;
}