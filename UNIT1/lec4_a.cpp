#include <bits/stdc++.h>
using namespace std;
 
class emp_profile{
    private:
        float basic_pay;
        int salary;
        int incentive;
        int password;
     
    public:
        string name;
        int id;
        string post;
        int product_price;
        int product_units;
        
        

    void get(){
        cout<<"Enter the Name: \n";
        cin>>name;
        cout<<"Enter the Employee ID: \n";
        cin>>id;
        cout<<"Enter Employee Post: \n";
        cin>>post;
        cout<<"Enter Product Price: \n";
        cin>>product_price;
        cout<<"Enter the no. of Units Sold: \n";
        cin>>product_units;
        cout<<"Enter Base Salary: \n";
        cin>>basic_pay;

    }

    void emp_incentive(){
        if(product_units<=10){
            salary = basic_pay;
        }else if(product_units>10 && product_units<=20){
            incentive = product_price*(0.05);
            salary = basic_pay + incentive*product_units;
        }else if(product_units>20 && product_units<=30){
            incentive = product_price*(0.1);
            salary = basic_pay + incentive*product_units;
        }else if(product_units>30){
            incentive = product_price*(0.2);
            salary = basic_pay + incentive*product_units;
        }
    }


    void display(){
        if(id == 45 ){
            cout<<"Employee Name is: "<<name<<endl;
            cout<<"Employee ID is: "<<id<<endl;
            cout<<"Employee Post is: "<<post<<endl;
            cout<<"Employee Basic Salary is: "<<basic_pay<<endl;
            cout<<"Product Price: "<<product_price<<endl;
            cout<<"Units Sold is: "<<product_units<<endl;
                cout<<"Enter the Password to see Salary: "<<endl;
                cin>>password;
                if(password == 1845){
                    cout<<"Emloyee incentive is: "<<incentive<<endl;
                    cout<<"Employee Salary is: "<<salary<<endl;
                    }else{
                        cout<<"Wrong Password: "<<endl;
                    }
        }else{
            cout<<"Invalid Employee ID;"<<endl;
        }


    }


};

int main(){
    emp_profile obj;
    obj.get();
    obj.emp_incentive();
    obj.display();

}