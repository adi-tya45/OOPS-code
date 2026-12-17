#include <iostream>
using namespace std;

class sumNum{
    private:
     int a,b;
     public:
     void inputData(){
         cin>>a>>b;
         
     }
     void outputData(){
        cout<<a<<"+"<<b<<"="<<a+b;
     }
};
int main(){
    sumNum s1;
    s1.inputData();
    s1.outputData();
    
}