#include <iostream>
#include <cmath>  // for pow()
using namespace std;

const double PI = 3.14159265358979;

int main() {
    double radius;
    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    double volume = (4.0 / 3.0) * PI * pow(radius, 3);
    cout << "Volume of the sphere = " << volume << endl;

    return 0;
}