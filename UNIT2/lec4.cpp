#include <iostream>
using namespace std;
// class student{
//     public:
//     int totalstudents = 0;
//     student(){
//         totalstudents++;
//     }
// };

// int student::totalstudents = 0;

// class student{
//     public:
//     static int totalstudents;

//     static void showCount(){
//         cout<<"Count: "<<totalstudents<<endl;
//     }
// };


// int student::totalstudents = 0;
// int main(){
//     student s1, s2, s3;
//     cout<<"Total Students: "<<s1.totalstudents<<endl;
// }

class car{
    string brand;
    public:
    car(string b){
        brand = b;
    }
    void show() const{
        cout<<"Brand: "<<brand<<endl;

    }

    void changeBrand(string b){
        brand = b;
    }
};

int main(){
    const car c1("BMW");
    c1.show();
    // c1.changeBrand("Audi");
}


// int main(){
//     student::showCount();
// }