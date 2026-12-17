#include <bits/stdc++.h>
using namespace std;
// class person{
//     public:
//     string nick_name;
//     int age;
    
//     void get_name(string n){
//         nick_name=n;
//     }
//     void get_age(int a){
//         age=a;
//     }
// };
// class student:public person{
//     public:
//     string college_name;
//     int roll_no;
//     void get_college(string c){
//         college_name=c;
//     }
//     void get_roll(int r){
//         roll_no=r;
//     }
// };


int main(){
    student s1;
    s1.get_name("aditya");
    s1.get_age(20);
    s1.get_college("ABESEC");
    s1.get_roll(123);

    cout<<"Name: "<<s1.nick_name<<endl;
}
