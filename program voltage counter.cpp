#include <iostream>
using namespace std;

double calculateVoltage(double current, double resistance)
{
    return current * resistance;
}

int main()
{
    double current, resistance;

    cin >> current >> resistance;

    double voltage = calculateVoltage(current, resistance);

    cout << "Total Voltage: " << voltage << " V" << endl;

    return 0;
}