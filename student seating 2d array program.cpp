#include <iostream>
using namespace std;

int countEvenNumbers(int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}

int countOddNumbers(int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 != 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int N;

    cout << "Enter number of elements: ";
    cin >> N;

    int arr[N];

    cout << "Enter " << N << " integers:" << endl;

    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }

    int even = countEvenNumbers(arr, N);
    int odd = countOddNumbers(arr, N);

    cout << "Even Numbers: " << even << endl;
    cout << "Odd Numbers: " << odd << endl;

    return 0;
}