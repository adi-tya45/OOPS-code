#include <iostream>
using namespace std;

// Function for int values
int add(int a, int b)
{
    return a + b;
}

// Function for double values
double add(double a, double b)
{
    return a + b;
}

int main()
{
    int a = 10, b = 20;
    double x = 2.5, y = 3.5;

    // Calling overloaded function with int
    cout << add(a, b) << endl;

    // Calling overloaded function with double
    cout << add(x, y) << endl;

    return 0;
}
