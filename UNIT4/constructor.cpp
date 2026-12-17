// #include <bits/stdc++.h>
// using namespace std;

// class building{
//     public:
//     building(){
//         cout<<"This is a building"<<endl;
//     }
//     ~building(){
//         cout<<"This is a destructor of building"<<endl;
//     }
// };
// class house: public building{
//     public:
//     house(){
//         cout<<"This is a house"<<endl;
//     }
//     ~house(){
//         cout<<"This is a destructor of house"<<endl;
//     }
// };
// int main(){
//     house h;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Employee {
//     protected:
//         string name;
//         int id;
//     public:
//         Employee(string n, int i) : name(n), id(i) {
//             cout << "Employee constructor called for " << name << endl;
//         }
// };
// class manager : public Employee {
//     string department;
//     const int level;
//     public:
//         manager(string n, int i, string d) : Employee(n, i), department(d), level(1) {
//             cout << "Manager constructor called for  ("<< d <<")" << endl;

//         }
//         void show() {
//             cout << "Name: " << name << ", ID: " << id << ", Department: " << department << ", Level: " << level << endl;
//         }
// };
// int main() {
//     manager m("John Doe", 123, "Sales");
//     m.show();
//     return 0;
// }


#include <iostream>
using namespace std;
class employee {

    public:
       double getSalary() {
        return 30000;
    }
};
class manager : public employee {
    public:
        double getSalary() {
            return employee::getSalary() + 10000;
        }
};

int main() {
    manager m;
    cout << "Manager Salary: " << m.getSalary() << endl;
    return 0;
}
