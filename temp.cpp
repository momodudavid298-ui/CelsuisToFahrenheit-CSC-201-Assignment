#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double celsius, fahrenheit;

    // Ask the user for the temperature in Celsius
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    // Formula: F (C * 9/5) +32
    // 9.0 / 5.0 keeps the decimals (9 / 5 would give 1)
    fahrenheit = (celsius * 9.0 / 5.0) +32;

    // Show the result to 2 decimal places
    cout << fixed << setprecision(2);
    cout << celsius << " Celsius = " << fahrenheit << " Fahrenheit" << endl;

    return 0;
}