#include <iostream>
using namespace std;

void reverseWord(char arr[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        char temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int main()
{
    char word[100];

    cin >> word;

    int size = 0;

    while (word[size] != '\0')
    {
        size++;
    }

    reverseWord(word, size);

    cout << "Reversed Word: " << word;

    return 0;
}