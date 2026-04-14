#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    //Variables to hold the radius and volume and define value of pi
    double radius;
    double volume;
    const double pi = 3.142;
    
    //User input for the radius of the sphere
    cout << "Enter radius: ";
    cin >> radius;

    //Volume of the sphere using the formula V = (4/3) * pi * r^3
    volume = (4.0/3.0) * pi * pow(radius, 3);

    cout <<"Volume of sphere: " << volume << endl;

    return 0;
}