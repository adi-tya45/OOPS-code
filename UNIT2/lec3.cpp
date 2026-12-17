#include <iostream>
using namespace std;

// class student{
//     private:
//     int marks;
//     public:
//     student(){
//         marks = 90;
//     }
//     friend void display(student s);
// };
//  void display(student s){
//     cout<<"Marks = "<<s.marks <<endl;
//  }
// int main(){
//     student s;
//     display(s);

//     return 0;
// }

// class employee{
//     private:
//     int salary;
//     public:
//     string name;
//     employee (string n, int s){
//         name = n;
//         salary = s;
//     }

//     friend void display(employee e);
// };

// class number {
//     private:
//     int value;
//     public:
//     number(int v){
//         value = v;
//     }
//     friend number add(number n1, number n2);
//     void display(){
//         cout << "Value: " << value << endl;
//     }
// };
// number add(number n1, number n2){
//     return number(n1.value + n2.value);
// }
// int main(){
//     number n1(10);
//     number n2(20);
//     number n3 = add(n1, n2);
//     n3.display();
//     return 0;
// }

#include <iostream>
using namespace std;

class B; // Forward declaration

class A {
private:
    int x;
public:
    A() {
        x = 10;
    }
    friend void add(A, B); // Fixed parameter type 'b' to 'B'
};

class B {
private:
    int y;
public:
    B() {
        y = 20;
    }
    friend void add(A, B); // Fixed parameter type 'a' to 'A' and matched order (A, B)
};

void add(A a, B b) {
    cout << "SUM = " << a.x + b.y << endl;
}

int main() {
    A obj1;
    B obj2;
    add(obj1, obj2);
    return 0;
}