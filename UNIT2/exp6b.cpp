#include <iostream>

class Measurement {
private:
    int meters;
    int centimeters;

public:
    // Default constructor
    Measurement() : meters(0), centimeters(0) {}

    // 1. Basic to User-Defined Type Conversion
    Measurement(float totalMeters) {
        meters = static_cast<int>(totalMeters);
        centimeters = static_cast<int>((totalMeters - meters) * 100);
    }

    // 2. User-Defined to Basic Type Conversion
    operator float() const {
        return meters + (centimeters / 100.0f);
    }

    void display() const {
        std::cout << meters << "m " << centimeters << "cm\n";
    }
};

int main() {
    std::cout << "--- Basic to Class Conversion ---\n";
    float rawDistance = 5.75f; 
    
    Measurement dist1 = rawDistance; 
    
    std::cout << "Raw float value: " << rawDistance << "\n";
    std::cout << "Converted to Measurement object: ";
    dist1.display();


    std::cout << "\n--- Class to Basic Conversion ---\n";
    Measurement dist2(12.50f); 
    
    float extractedDistance = dist2; 
    
    std::cout << "Measurement object: ";
    dist2.display();
    std::cout << "Converted back to float: " << extractedDistance << "\n";

    return 0;
}