#include <iostream>
#include <iomanip>
using namespace std;

double celsiusToFahrenheit(double celsius)
{
    return (celsius * 9.0 / 5.0) + 32;
}

int main()
{
    double celsius;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    double fahrenheit = celsiusToFahrenheit(celsius);

    cout << fixed << setprecision(1);
    cout << "Temperature in Fahrenheit: " << fahrenheit << endl;

    return 0;
}