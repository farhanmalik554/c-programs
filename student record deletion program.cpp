#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{
    ifstream file("students.txt");
    ofstream temp("temp.txt");

    if (!file || !temp)
    {
        cout << "Error: File could not be opened." << endl;
        return 1;
    }

    int searchRollNo;
    int rollNo;
    string name;
    float marks;
    bool found = false;

    cout << "Enter Roll No to delete: ";
    cin >> searchRollNo;

    while (file >> rollNo >> name >> marks)
    {
        if (rollNo == searchRollNo)
        {
            found = true;
        }
        else
        {
            temp << rollNo << " " << name << " " << marks << endl;
        }
    }

    file.close();
    temp.close();

    if (found)
    {
        remove("students.txt");
        rename("temp.txt", "students.txt");

        cout << "Student record deleted successfully." << endl;
    }
    else
    {
        remove("temp.txt");

        cout << "Roll No not found." << endl;
    }

    return 0;
}