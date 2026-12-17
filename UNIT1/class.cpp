#include <iostream>
using namespace std;

class sumNum{
    public:
     int a,b;
     public:
     void addnum(){
        cout<<a<<"+"<<b<<"="<<a+b;
     }
};
int main(){
    sumNum s1;
    s1.a=65;
    s1.b=7;
    s1.addnum();
}
