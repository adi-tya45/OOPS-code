#include <bits/stdc++.h>
using namespace std;

// class Engine{
//     public:
//     void start(){
//         cout<<"Engine started.\n"<<endl;
//     }
// };
// class vehicle{
//     public:
//     void horn(){
//         cout<<"beep beep.\n"<<endl;
//     }
// };
// class car: public vehicle{
//     Engine eng;
//     public:
//     void drive(){
//         eng.start();
//         cout<<"Car is moving.\n"<<endl;
//     }
// };

// int main(){
//   car c1;
//   c1.horn();
//   c1.drive();
// }

class Employee{
    public: 
    string name = "eyyey";
    protected:
    double salary = 10000;
    private: 
    int age = 25;

};
class manager: public Employee{
    public:
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
        cout<<"Age: "<<age<<endl; // This will give an error because age is private in Employee class
    }
};
int main(){
    manager m1;
    m1.display();
    cout<<"Name: "<<m1.name<<endl;
    return 0;
}

