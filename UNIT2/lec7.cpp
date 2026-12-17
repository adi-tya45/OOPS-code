#include <iostream>
using namespace std;

class outer{
    public:
    class inner{
        public:
        void display(){
            cout<<"This is the inner class."<<endl;
        }
    };
};
class bank{
public:

class account{
    private:
    int accountNumber;
    double balance;

    public:
    account (int number, double amount){
        accountNumber = number;
        balance = amount;
    }
    void showAccount(){
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Balance: ?"<<balance<<endl;
    }
};
public:
void createAccount(){
    account customer1(101, 50000);
    customer1.showAccount();
}
};


int main(){
    outer::inner obj;
    obj.display();
}