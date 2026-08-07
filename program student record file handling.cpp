#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("students.txt", ios::out);

    if (!file)
    {
        cout << "File could not be opened." << endl;
        return 1;
    }

    int rollNo;
    string name;
    float marks;

    for (int i = 1; i <= 5; i++)
    {
        cout << "Enter details for Student " << i << endl;

        cout << "Roll No: ";
        cin >> rollNo;

        cout << "Name: ";
        cin >> name;

        cout << "Marks: ";
        cin >> marks;

        file << rollNo << "\t" << name << "\t" << marks << endl;
    }

    file.close();

    cout << "\nStudent records saved successfully in students.txt" << endl;

    return 0;
}