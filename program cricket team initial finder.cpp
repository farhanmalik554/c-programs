#include <iostream>
using namespace std;

bool linearSearch(char arr[], int size, char target)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            return true;
        }
    }

    return false;
}

int main()
{
    char initials[] = {'a', 'b', 'c', 'd', 'e'};
    int size = 5;
    char target;

    cin >> target;

    if (linearSearch(initials, size, target))
    {
        cout << "Player is in the team" << endl;
    }
    else
    {
        cout << "Player not found" << endl;
    }

    return 0;
}