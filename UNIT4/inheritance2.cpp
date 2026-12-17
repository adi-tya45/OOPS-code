// #include <bits/stdc++.h>
// using namespace std;
// // 1. Single Inheritance
// class Base {
//     int x;

// public:
//     void setX(int value) {
//         x = value;
//     }
//     int getX() const {
//         return x;
//     }
// };

// class DerivedSingle : public Base {
// public:
//     void displaySingle() {
//         cout << "Single Inheritance Example" << endl;
//         cout << "x = " << getX() << endl;
//     }
// };

// // 2. Multilevel Inheritance
// class A {
// public:
//     void showA() {
//         cout << "Class A" << endl;
//     }

// };

// class B : public A {
// public:
//     void showB() {
//         cout << "Class B" << endl;
//     }
// };

// class C : public B {
// public:
//     void showC() {
//         cout << "Class C" << endl;
//     }
// };



// int main() {
//     int choice;

//     cout << "====================" << endl;
//     cout << "INHERITANCE TYPES" << endl;
//     cout << "1. Single Inheritance" << endl;
//     cout << "2. Multilevel Inheritance" << endl;
//     cout << "Enter your choice: ";
//     cin >> choice;

//     switch (choice) {
//     case 1: {
//         DerivedSingle ds;
//         ds.setX(25);
//         cout << "====================" << endl;
//         cout << "Single Inheritance" << endl;
//         ds.displaySingle();
//         break;
//     }
//     case 2: {
//         C objC;
//         cout << "====================" << endl;
//         cout << "Multilevel Inheritance" << endl;
//         objC.showA();
//         objC.showB();
//         objC.showC();
//         break;
//     }
// }
//     cout << "====================" << endl;
//     return 0;
// }

#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    int age;
    string name;

public:
    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        age = a;
    }

    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }
};

class Student : public Person {
private:
    int rollNo;

public:
    void setRollNo(int r) {
        rollNo = r;
    }

    int getRollNo() {
        return rollNo;
    }
};

class EmployeeInfo {
protected:
    int employeeId;
    string employeeName;

public:
    void inputEmployee() {
        cout << "Enter employee ID: ";
        cin >> employeeId;

        cout << "Enter Employee Name: ";
        cin >> employeeName;
    }

    void showEmployee() const {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Employee Name: " << employeeName << endl;
    }
};

int main() {
    Student s;

    s.setName("Geeteshwer");
    s.setAge(19);
    s.setRollNo(101);

    cout << "--- Student Details ---" << endl;
    cout << "Name: " << s.getName() << endl;
    cout << "Age: " << s.getAge() << endl;
    cout << "Roll No: " << s.getRollNo() << endl;

    EmployeeInfo e;

    cout << "\n--- Employee Details ---" << endl;
    e.inputEmployee();
    e.showEmployee();

    return 0;
}
