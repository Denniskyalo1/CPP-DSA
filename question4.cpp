#include <iostream>
using namespace std;

//Function to check case of the character
void checkCase(char character) {
    if (character >= 'A' && character <= 'Z') {
        cout << "Uppercase letter" << endl;
    } else if (character >= 'a' && character <= 'z') {
        cout << "Lowercase letter" << endl;
    } else {
        cout << "Not a letter" << endl;
    }
}

int main() {
    //Variable to hold the character
    char character;

    //User input for the character
    cout << "Enter a character: ";
    cin >> character;

    //Check the case of the character using the defined function
    checkCase(character);

    return 0;
}