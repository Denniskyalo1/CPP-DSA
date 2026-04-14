#include <iostream>
using namespace std;

int main() {
    //Variables to hold the values of x and y
    double x = 0;
    double y = 20;

    //Loop to update the values of x and y until y is greater than 6
    do {
        y = y - 4;
        x = x + (2 / y);
    } while (y > 6);

    cout << "Value of x: " << x << endl;

    return 0;
}