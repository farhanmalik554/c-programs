#include <iostream>
using namespace std;

int calculatePower(int base, int exponent)
{
    int result = 1;

    for (int i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}

int main()
{
    int base, exponent;

    cin >> base >> exponent;

    int result = calculatePower(base, exponent);

    cout << base << " raised to the power " << exponent << " is: " << result << endl;

    return 0;
}