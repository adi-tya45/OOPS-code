#include<iostream>
using namespace std;
class bank {
    private:
    class account {
        private:
        int accountnumber;
        double balance;
        public:
        account(){
            accountnumber=0;
            balance=0;
        }
        account(int number,double amount){
            accountnumber=number;
            balance=amount;
        }
        // deposit method

        void deposit (double amount){
            if(amount>0){
                balance=balance+amount;
                cout<<"amount deposited successfully.\n";
                cout<<"updated balance:"<<balance<<endl;

            }
            else{
                cout<<"invalid deposit amount.\n";
            }
        }
        // withdraw method
        void withdraw(double amount)
        {
            if(amount<=0){
                cout<<"invalid withdrawl amount.\n";
            }
            else if(amount>balance){
                cout<<"insufficient balance,\n";

            }
            else{
                balance=balance-amount;
                cout<<"amount withdrawn successfully.\n";
                cout<<"updated balance:"<<balance<<endl;
            }
            

        }
        // display account details 
        void showaccount(){
            cout<<"\naccount number:"<<accountnumber<<endl;
            cout<<"balance:"<<balance<<endl;
        }
        // return account number
        int getaccountnumber(){
            return accountnumber;
        }

    };
    public:
    account accounts[5];
    void create_account(){
        accounts[0]=account(101,50000);
        accounts[1]=account(102,40000);
        accounts[2]=account(103,70000);
        accounts[3]=account(104,20000);
        accounts[4]=account(105,90000);
    }
    int find_account(int number){
        for (int i=0; i <5; i++){
            if(accounts[i].getaccountnumber() == number){
                return i;
            }
        }
        return -1;
    }
    void showall_account(){
        cout<<"\n===== All Accounts ======\n";
        for (int i=0; i <5; i++){
            if(accounts[i].getaccountnumber() != 0){
                accounts[i].showaccount();
            }
        }
    }
    void deposit_money(){
        int number;
        double amount;
        cout<<"\n Enter Account Number: ";
        cin>>number;
        int index = find_account(number);
        if(index != -1){
            cout<<"Enter Deposit Amount: ";
            cin>>amount;
            accounts[index].deposit(amount);
        }else{
            cout<<"Invalid Account Number \n";
        }
    }
    void withdraw_money(){
        int number;
        double amount;
        cout<<"\n Enter the Account Number: ";
        cin>>number;
        int index = find_account(number);
        if (index != -1){
            cout<<"Enter withdrawal amount: ";
            cin>>amount;
            accounts[index].withdraw(amount);
        }else{
            cout<<"Account not found\n";
        }
    }
    void showparticular_amount(){
        int number;
        cout<<"\n Enter Account Number: ";
        cin>>number;
        int index = find_account(number);
        if(index != -1){
            accounts[index].showaccount();
        }else{
            cout<<"Account not found. \n";
        }
    }
};

int main(){
    bank mybank;
    mybank.create_account();

    int choice;
    do{
        cout<<"\n===== Bank Management System =====\n";
        cout<<"1. Show all accounts\n";
        cout<<"2. Deposit money\n";
        cout<<"3. Withdraw money\n";
        cout<<"4. Show account details\n";
        cout<<"5. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                mybank.showall_account();
                break;
            case 2:
                mybank.deposit_money();
                break;
            case 3:
                mybank.withdraw_money();
                break;
            case 4:
                mybank.showparticular_amount();
                break;
            case 5:
                cout<<"Thank you for using the bank management system.\n";
                break;
            default:
                cout<<"Invalid choice. Please try again.\n";
        }
    }while(choice != 5);

    return 0;
}