#include <iostream>
using namespace std;

class Complex
{
private:
    int real;
    int imag;

public:
    // Constructor
    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    // Function accepting object as argument
    Complex add(Complex c)
    {
        Complex result;

        result.real = real + c.real;
        result.imag = imag + c.imag;

        // Returning object
        return result;
    }

    // Display function
    void display()
    {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main()
{
    Complex c1(2, 3);
    Complex c2(4, 5);

    // Passing object as argument and receiving returned object
    Complex c3 = c1.add(c2);

    c3.display();

    return 0;
}