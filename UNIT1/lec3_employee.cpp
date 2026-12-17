#include <iostream>
using namespace std;

class employee_info{
    public:
    string name;
    int id;
    string post;
    float basic_pay;
    float da ;
    float hra ;     
    float gross_salary ;
    float net_salary;

    

    void get_data(){
        cout<<"Enter the Employee Name: ";
        cin>>name;
        cout<<"Enter the Employee ID: ";
        cin>>id;
        cout<<"Enter the Employee Post: ";
        cin>>post;
        cout<<"Enter the Basic Salary: ";
        cin>>basic_pay;

    }

    void display(){
        cout<<"Employee Name is: "<<name<<endl;
        cout<<"Employee ID is: "<<id<<endl;
        cout<<"Employee Post is: "<<post<<endl;
        cout<<"Employee Basic Salary is: "<<basic_pay<<endl;
        cout<<"Employee DA is: "<<da<<endl;
        cout<<"Employee HRA is: "<<hra<<endl;
        cout<<"Employee Gross Salary is: "<<gross_salary<<endl;
        if(gross_salary<20000){
            cout<<"Employee Deductions are: None"<<endl;
           }else if(gross_salary>=20000 && gross_salary<=50000){
            cout<<"Employee Deductions are: "<<1250<<endl;

           }else if(gross_salary>50000){
            cout<<"Employee Deductions are: "<<3650<<endl;
           }
        cout<<"Employee Net Salary is: "<<net_salary<<endl;
    }

    void display_salary(){

         if(basic_pay<5000){
            cout<<"Net Salary of the Employee is: "<<"5000";
         }else if(basic_pay>=5000 && basic_pay<=10000){
            da = (basic_pay*2.5)/100;
            hra = (basic_pay*2)/100;
            gross_salary = basic_pay + da + hra;
            
         }else if(basic_pay>10000 && basic_pay<=25000){
            da = (basic_pay*3.5)/100;
            hra = (basic_pay*3)/100;
            gross_salary = basic_pay + da + hra;
            
        }else if(basic_pay>25000 && basic_pay<=50000){
            da = (basic_pay*5)/100;
            hra = (basic_pay*4.5)/100;
            gross_salary = basic_pay + da + hra;
            
        }else if(basic_pay>50000){
            da = (basic_pay*7.5)/100;
            hra = (basic_pay*7)/100;
            gross_salary = basic_pay + da + hra;
            
        }
    }

    void netsalary(){
           if(gross_salary<20000){
            net_salary = gross_salary;
           }else if(gross_salary>=20000 && gross_salary<=50000){
            net_salary=gross_salary-1250;

           }else if(gross_salary>50000){
            net_salary=gross_salary-3650;
           }
    }
    
};

int main(){
    employee_info employee;

    employee.get_data();
    employee.display_salary();
    employee.netsalary();
    employee.display();
    
}