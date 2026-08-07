#include <iostream>
using namespace std;

int calculate2Low(int arr[], int size)
{
    int lowest = arr[0];
    int secondLowest = arr[1];

    if (secondLowest < lowest)
        swap(lowest, secondLowest);

    for (int i = 2; i < size; i++)
    {
        if (arr[i] < lowest)
        {
            secondLowest = lowest;
            lowest = arr[i];
        }
        else if (arr[i] < secondLowest && arr[i] != lowest)
        {
            secondLowest = arr[i];
        }
    }

    return secondLowest;
}

int calculate2High(int arr[], int size)
{
    int highest = arr[0];
    int secondHighest = arr[1];

    if (secondHighest > highest)
        swap(highest, secondHighest);

    for (int i = 2; i < size; i++)
    {
        if (arr[i] > highest)
        {
            secondHighest = highest;
            highest = arr[i];
        }
        else if (arr[i] > secondHighest && arr[i] != highest)
        {
            secondHighest = arr[i];
        }
    }

    return secondHighest;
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

    cout << "2nd Lowest Score: " << calculate2Low(scores, N) << endl;
    cout << "2nd Highest Score: " << calculate2High(scores, N) << endl;

    return 0;
}