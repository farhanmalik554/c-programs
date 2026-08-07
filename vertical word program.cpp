#include <iostream>
using namespace std;

void printVertical(char arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << endl;
    }
}

int main()
{
    char word[100];
    int size;

    cin >> word;
    cin >> size;

    printVertical(word, size);

    return 0;
}