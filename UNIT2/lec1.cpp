// private and public

// #include <iostream>
// using namespace std;

// class student
// {
// private:
//     int id;

// public:
//     void show()
//     {
//         cin >> id;
//         cout << id;
//     }
// };

// int main()
// {
//     student s;
//     s.show();
// }

// defining member function inside class

#include <iostream>
using namespace std;

// class rectangle
// {

//     int length, width;

// public:
//     void set(int l, int w);
//     //     {
//     //         length = l;
//     //         width = w;
//     //     }

//     int area();
//     //{
//     //         return length*width;
//     //     }
// };

// void rectangle::set(int l, int w)
// {
//     length = l;
//     width = w;
// }

// int rectangle::area()
// {
//     return length * width;
// }
class calculator{
    public:
    int square(int x);
};

inline int calculator::square(int x){
    return x*x;
};

// int main()
// {
//     rectangle s;
//     s.set(20, 30);
//     cout << s.area();
// }

int main (){
    calculator c;
    cout<< c.square(5);
}
