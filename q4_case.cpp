#include <iostream>
#include <cctype>
using namespace std;

// Function to check if character is upper or lower case
void checkCase(char ch) {
    if (isupper(ch)) {
        cout << "'" << ch << "' is an UPPERCASE letter." << endl;
    } else if (islower(ch)) {
        cout << "'" << ch << "' is a lowercase letter." << endl;
    } else {
        cout << "'" << ch << "' is not an alphabetic character." << endl;
    }
}

int main() {
    char ch;
    // Ask user for a character
    cout << "Enter a character: ";
    cin >> ch;

    // Call function to check case
    checkCase(ch);

    return 0;
}