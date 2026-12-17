#include <iostream>
using namespace std;

// class Human {
// public:
//     int age;
//     string name;
// };

// class Male : public Human {
// public:
//     void printMale() {
//         cout << "Male class inherits name and age from Human" << endl;
//     }
// };

// int main() {
//     Male m;
//     m.age = 20;
//     m.name = "John";  
//     cout << "Name: " << m.name << ", Age: " << m.age << endl; 
//     m.printMale();
// }

class Human {
public:
    int age;
    string name;

    Human(int a, string n) : age(a), name(n) {}
};
class Male : public Human {
public:
    Male(int a, string n) : Human(a, n) {}

    void printMale() {
        cout << "Male class inherits name and age from Human" << endl;
    }
};
class Female : public Human {
public:
    Female(int a, string n) : Human(a, n) {}

    void printFemale() {
        cout << "Female class inherits name and age from Human" << endl;
    }
};
int main() {
    Male m(20, "John");
    Female f(22, "Jane");

    cout << "Male - Name: " << m.name << ", Age: " << m.age << endl;
    m.printMale();

    cout << "Female - Name: " << f.name << ", Age: " << f.age << endl;
    f.printFemale();

    return 0;
}