#include <bits/stdc++.h>
using namespace std;
class calculator{
    public:
    int add(int a,int b){
        return a+b;
    }
    int sub(int a,int b){
        return a-b;
    }
    int mul(int a,int b){
        return a*b;
    }
    double div(int a,int b){
        if(b==0){
            cout<<"division by zero is not allowed.\n";
            return 0;
        }
        else{
            return (double)a/b;
        }
    }
};

int main(){
    calculator calc;
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"Addition: "<<calc.add(a,b)<<endl;
    cout<<"Subtraction: "<<calc.sub(a,b)<<endl;
    cout<<"Multiplication: "<<calc.mul(a,b)<<endl;
    cout<<"Division: "<<calc.div(a,b)<<endl;
    return 0;
}