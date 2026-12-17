#include <iostream>
using namespace std;
class Employee{
    static int aliveCount;
public:
    Employee(){
        aliveCount++;
        cout<<"Employee created. Currently alive: "<<aliveCount<<endl;
    }
    ~Employee(){
        aliveCount--;
        cout<<"Employee destroyed. Currently alive: "<<aliveCount<<endl;
    }
};
int Employee::aliveCount = 0;
int main(){
    Employee e1;   //count = 1
    {
        Employee e2;    // count = 2
        Employee e3;    // count = 3
        //e2, e3 destroyed , count = 1
    }
    cout<<"Back in main()"<<endl;   //e1 destroyed here -> count = 0
}

