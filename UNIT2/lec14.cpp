/*

*/
#include <iostream>
using namespace std;
class student{
    int roll;
    string name;
public:
  student(int r, string n){
    roll = r;
    name = n;
  }

  student(): student(101, "Aditya"){
    cout<<"Default constructor called"<<endl;
  }
  void display(){
    cout<<"Roll: "<<roll<<endl;
    cout<<"Name: "<<name<<endl;
  }
};