#include <iostream>

class Complex {
private:
    float real;
    float imag;

public:
    // Constructor with default arguments
    Complex(float r = 0, float i = 0) : real(r), imag(i) {}

    // 1. Overload Unary Operator (-)
   
    Complex operator-() const {
        return Complex(-real, -imag);
    }

    // 2. Overload Binary Operator (+)
   
    Complex operator+(const Complex& obj) const {
        return Complex(real + obj.real, imag + obj.imag);
    }

    void display() const {
        if (imag >= 0) {
            std::cout << real << " + " << imag << "i\n";
        } else {
            std::cout << real << " - " << -imag << "i\n";
        }
    }
};

int main() {
    Complex c1(4.5, 2.0);
    Complex c2(1.5, -3.5);

    std::cout << "Original Numbers:\n";
    std::cout << "c1 = "; c1.display();
    std::cout << "c2 = "; c2.display();
    std::cout << "-------------------\n";

    // Testing Unary Operator
    Complex c3 = -c1; 
    std::cout << "Unary minus (-c1) = ";
    c3.display();

    // Testing Binary Operator
    Complex c4 = c1 + c2; 
    std::cout << "Binary addition (c1 + c2) = ";
    c4.display();

    return 0;
}