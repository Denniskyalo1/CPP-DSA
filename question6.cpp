#include <iostream>
using namespace std;

int main() {
    //Variables to create the empty array and hold the sum of the values
    int arr[5];
    int sum = 0;

    // For loop to get user input for the array and calculate the sum of the values
    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> arr[i];
        sum += arr[i];
    }

    //Get average of values in the array
    double average = sum / 5;

    cout << "Average: " << average << endl;

    return 0;
}