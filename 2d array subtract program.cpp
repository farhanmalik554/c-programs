#include <iostream>
using namespace std;

int main()
{
    int R, C;
    cin >> R >> C;

    int arr[R][C];

    // Input array
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cin >> arr[i][j];
        }
    }

    // Start with the first element
    int result = arr[0][0];

    // Subtract all remaining elements
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            if (i == 0 && j == 0)
                continue;

            result = result - arr[i][j];
        }
    }

    cout << "Final Result: " << result;

    return 0;
}