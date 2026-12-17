#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    void getData()
    {
        cout << "Enter Roll No and Name: ";
        cin >> rollNo >> name;
    }

    void displayData()
    {
        cout << rollNo << " " << name << endl;
    }
};

int main()
{
    // Array of objects
    Student students[2];

    // Pointer to object
    Student *ptr = students;

    // Taking input
    for (int i = 0; i < 2; i++)
    {
        ptr[i].getData();
    }

    cout << "\nStudent Details:" << endl;

    // Displaying data using pointer
    for (int i = 0; i < 2; i++)
    {
        ptr[i].displayData();
    }

    return 0;
}
