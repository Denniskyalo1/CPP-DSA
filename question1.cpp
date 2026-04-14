#include <iostream>
using namespace std;

int main() {

    //Variables to hold the number of days and seconds
    int days;
    long seconds;

    //User input for the number of days
    cout<<"Please enter the number of days: ";
    cin>>days;

    //Calculate the number of seconds in the given number of days
    seconds = days * 24 * 60 * 60;

    cout <<"Seconds are: " << seconds <<endl;
    return 0;
}