#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file("students.txt", ios::in | ios::out);

    if (!file)
    {
        cout << "Error: File could not be opened." << endl;
        return 1;
    }

    int searchRollNo;
    float newMarks;
    int rollNo;
    string name;
    float marks;
    bool found = false;

    cout << "Enter Roll No to update: ";
    cin >> searchRollNo;

    cout << "Enter New Marks: ";
    cin >> newMarks;

    while (file >> rollNo >> name >> marks)
    {
        if (rollNo == searchRollNo)
        {
            // Move the writing pointer to the position
            // where the marks are stored
            streampos pos = file.tellg();

            // Calculate the starting position of marks
            file.seekp(pos - streamoff(sizeof(marks)), ios::beg);

            file << newMarks;

            found = true;
            break;
        }
    }

    file.close();

    if (found)
        cout << "Marks updated successfully." << endl;
    else
        cout << "Roll No does not exist." << endl;

    return 0;
}