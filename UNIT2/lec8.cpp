// #include <bits/stdc++.h>
// using namespace std;
// class student{
//     public:
//     int roll;
//     string name;

//     void input(){
//         cout<<"Enter the roll no.: ";
//         cin>>roll;
//         cout<<"Enter the Name: ";
//         cin>>name;
// }
// void display(){
//     cout<<"Roll no.: "<<roll<<endl;
//     cout<<"Name: "<<name<<endl;
// }

// };

#include <iostream>
using namespace std;

class Bank {
public:
    class Account { // Nested class
    private:
        int accountNumber;
        double balance;

    public:
        Account(int number, double amount) {
            accountNumber = number;
            balance = amount;
        }

        void showAccount() {
            cout << "Account Number: " << accountNumber << endl;
            cout << "Balance: " << balance << endl;
        }
    };

    void createAccount() {
        Account customer1(101, 50000);
        customer1.showAccount();
    }
};

int main() {
    Bank obj;
    obj.createAccount();

    return 0;
}