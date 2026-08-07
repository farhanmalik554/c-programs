#include <iostream>
using namespace std;

int calculateLength(char arr[])
{
    int count = 0;

    while (arr[count] != '\0')
    {
        count++;
    }

    return count;
}

int main()
{
    char word[100];

    cin >> word;

    int length = calculateLength(word);

    cout << "Length of the word is: " << length << endl;

    return 0;
}