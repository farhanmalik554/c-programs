#include <iostream>
#include <iomanip>
using namespace std;

float calculateSum(int arr[], int size)
{
    float sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}

int main()
{
    int N;

    cout << "Enter number of students: ";
    cin >> N;

    int scores[N];

    cout << "Enter " << N << " scores:" << endl;

    for (int i = 0; i < N; i++)
    {
        cin >> scores[i];
    }

    float sum = calculateSum(scores, N);

    cout << fixed << setprecision(2);
    cout << "Sum of all scores: " << sum << endl;

    return 0;
}