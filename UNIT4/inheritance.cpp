#include <iostream>
#include <string>
using namespace std;

// 1. Single Inheritance
class Base {
    int x;

public:
    void setX(int value) {
        x = value;
    }
    int getX() const {
        return x;
    }
};

class DerivedSingle : public Base {
public:
    void displaySingle() {
        cout << "Single Inheritance Example" << endl;
        cout << "x = " << getX() << endl;
    }
};

// 2. Multilevel Inheritance
class A {
public:
    void showA() {
        cout << "Class A" << endl;
    }
};

class B : public A {
public:
    void showB() {
        cout << "Class B" << endl;
    }
};

class C : public B {
public:
    void showC() {
        cout << "Class C" << endl;
    }
};

// 3. Multiple Inheritance
class Person {
protected:
    string name;

public:
    void setName(string n) {
        name = n;
    }
};

class Employee {
protected:
    int id;

public:
    void setId(int i) {
        id = i;
    }
};

class Worker : public Person, public Employee {
public:
    void displayWorker() {
        cout << "Multiple Inheritance Example" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};

// 4. Hierarchical Inheritance
class Animal {
public:
    void eat() {
        cout << "Animal eats" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void meow() {
        cout << "Cat meows" << endl;
    }
};

// 5. Hybrid Inheritance
class Vehicle {
public:
    void move() {
        cout << "Vehicle moves" << endl;
    }
};

class Engine {
public:
    void startEngine() {
        cout << "Engine started" << endl;
    }
};

class Car : public Vehicle, public Engine {
public:
    void drive() {
        cout << "Car is driving" << endl;
    }
};

class ElectricCar : public Car {
public:
    void charge() {
        cout << "Electric car charging" << endl;
    }
};

int main() {
    int choice;

    cout << "====================" << endl;
    cout << "INHERITANCE TYPES" << endl;
    cout << "1. Single Inheritance" << endl;
    cout << "2. Multilevel Inheritance" << endl;
    cout << "3. Multiple Inheritance" << endl;
    cout << "4. Hierarchical Inheritance" << endl;
    cout << "5. Hybrid Inheritance" << endl;
    cout << "6. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
    case 1: {
        DerivedSingle ds;
        ds.setX(25);
        cout << "====================" << endl;
        cout << "Single Inheritance" << endl;
        ds.displaySingle();
        break;
    }
    case 2: {
        C objC;
        cout << "====================" << endl;
        cout << "Multilevel Inheritance" << endl;
        objC.showA();
        objC.showB();
        objC.showC();
        break;
    }
    case 3: {
        Worker w;
        w.setName("Aditya");
        w.setId(101);
        cout << "====================" << endl;
        cout << "Multiple Inheritance" << endl;
        w.displayWorker();
        break;
    }
    case 4: {
        Dog d;
        Cat c;
        cout << "====================" << endl;
        cout << "Hierarchical Inheritance" << endl;
        d.eat();
        d.bark();
        c.eat();
        c.meow();
        break;
    }
    case 5: {
        ElectricCar ec;
        cout << "====================" << endl;
        cout << "Hybrid Inheritance" << endl;
        ec.move();
        ec.startEngine();
        ec.drive();
        ec.charge();
        break;
    }
    case 6:
        cout << "Program ended." << endl;
        break;
    default:
        cout << "Invalid choice!" << endl;
        break;
    }

    cout << "====================" << endl;
    return 0;
}