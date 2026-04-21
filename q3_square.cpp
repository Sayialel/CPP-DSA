#include <iostream>
using namespace std;

// Function to compute area of a square
double computeArea(double side) {
    return side * side;
}

// Function to compute perimeter of a square
double computePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side;
    // Ask user for side length
    cout << "Enter the side length of the square: ";
    cin >> side;

    // Display area and perimeter
    cout << "Area      = " << computeArea(side) << endl;
    cout << "Perimeter = " << computePerimeter(side) << endl;

    return 0;
}