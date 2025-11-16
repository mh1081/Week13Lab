#include <iostream>
using namespace std;

// Recursive function to raise a number to a power
double power(double base, int exponent) {

    if (exponent == 0) { // Base case
        return 1;
    }
    
    return base * power(base, exponent - 1); // Recursive case
}

int main() {
    double base;
    int exponent;

    cout << "Enter the base number: ";
    cin >> base;

    cout << "Enter the exponent (nonnegative integer): ";
    cin >> exponent;

    // Calls the recursive function
    double result = power(base, exponent);

    cout << base << "^" << exponent << " = " << result << endl;

    return 0;
}
