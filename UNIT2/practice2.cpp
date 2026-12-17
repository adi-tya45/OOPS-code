// class Math {
// private:
//     double principal;
//     double rate;
//     double time;

// public:
//     // Constructor to initialize values
//     Math(double p, double r, double t) : principal(p), rate(r), time(t) {}

//     // Declaration of two methods
//     void displayInputs();
//     double calculateAmount(double si);

//     // friend function for Simple Interest (SI)
//     friend double calculateSI(const Math& m);
// };

// // Method 1: Display inputs 
// void Math::displayInputs() {
//     cout << "Principal: $" << principal << "\n";
//     cout << "Rate of Interest: " << rate << "%\n";
//     cout << "Time Period: " << time << " years\n";
// }

// // Method 2: Calculate total amount 
// double Math::calculateAmount(double si) {
//     return principal + si;
// }

// // Friend function 
// double calculateSI(const Math& m) {
//     return (m.principal * m.rate * m.time) / 100.0;
// }

// int main() {
//     Math account(5000.0, 7.5, 3.0);

//     cout << "--- Investment Details ---\n";
//     account.displayInputs();

//     // Call the friend function to calculate Simple Interest
//     double si = calculateSI(account);
    
//     // Call the member method to calculate the total maturity amount
//     double totalAmount = account.calculateAmount(si);

//     cout << "\n--- Results ---\n";
//     cout << "Simple Interest (SI): $" << si << "\n";
//     cout << "Total Maturity Amount: $" << totalAmount << "\n";

//     return 0;
// }

#include <iostream>

// Base Class named Polymorphism
class Polymorphism {
public:
    // 1. FUNCTION OVERLOADING (Compile-time Polymorphism)
    // Same function name, different parameter lists within the same scope
    
    // Version 1: Takes no parameters
    void show() {
        std::cout << "Polymorphism::show() -> No arguments provided." << std::endl;
    }

    // Version 2: Overloaded to take an integer
    void show(int x) {
        std::cout << "Polymorphism::show(int) -> Integer argument: " << x << std::endl;
    }

    // Version 3: Overloaded to take a double
    void show(double d) {
        std::cout << "Polymorphism::show(double) -> Double argument: " << d << std::endl;
    }


    // 2. FUNCTION OVERRIDING (Runtime Polymorphism - Base Setup)
    // Declared 'virtual' so it can be overridden by a derived class
    virtual void display() {
        std::cout << "Displaying from the Base class (Polymorphism)." << std::endl;
    }

    // Virtual destructor is good practice when dealing with inheritance
    virtual ~Polymorphism() {}
};

// Derived class to demonstrate Function Overriding
class DerivedClass : public Polymorphism {
public:
    // 3. FUNCTION OVERRIDING (Runtime Polymorphism - Implementation)
    // Exact same signature as the base class function, marked with 'override'
    void display() override {
        std::cout << "Displaying from the Derived class (Overridden function)." << std::endl;
    }
};

int main() {
    std::cout << "=== Demonstrating Function Overloading ===" << std::endl;
    Polymorphism polyObj;
    polyObj.show();         // Calls version 1
    polyObj.show(42);       // Calls version 2
    polyObj.show(3.14);     // Calls version 3

    std::cout << "\n=== Demonstrating Function Overriding ===" << std::endl;
    // To see true runtime overriding, we use a base class pointer pointing to a derived object
    Polymorphism* polyPtr = new DerivedClass();
    
    // This resolves at runtime to call DerivedClass::display() because of the 'virtual' keyword
    polyPtr->display(); 

    // Clean up memory
    delete polyPtr; 

    return 0;
}