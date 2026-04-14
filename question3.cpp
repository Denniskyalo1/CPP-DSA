#include <iostream>
using namespace std;

// Area function
double area(double side) {
    return side * side;
}

// Perimeter function
double perimeter(double side) {
    return 4 * side;
}

int main() {
    // Variable to hold the side length of the square
    double side;

    // User input for the side length
    cout << "Enter side length: ";
    cin >> side;
    
    //Area and perimeter calculations using the defined functions
    cout << "Area: " << area(side) << endl;
    cout << "Perimeter: " << perimeter(side) << endl;

    return 0;
}