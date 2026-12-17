#include <iostream>
using namespace std;
class vehicle{
    public:
    void info(){
        cout<<"This is a vehicle.\n"<<endl;
    }
    virtual void start(){
        cout<<"Vehicle started.\n"<<endl;
    }
};
class car: public vehicle{
    public:
    void info(){
        cout<<"This is a car.\n"<<endl;
    }
    void start(){
        cout<<"Car started.\n"<<endl;
    }
    void openSunroof(){
        cout<<"Sunroof opened.\n"<<endl;
    }

};
int main(){
    car c;
    vehicle *v = &c;
    v->info();
    v->start();
    //v->openSunroof(); // This will give an error because openSunroof is not a member of vehicle class
    static_cast<car*>(v)->openSunroof();
    vehicle sliced = c;
    sliced.start();
}