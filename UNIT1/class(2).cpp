#include <iostream>
using namespace std;

class studentInfo{
   private:
   int marks;
   string name;
   int roll_no;
   public:
   void input_data(){
       cin>>marks;
       cin>>name;
       cin>>roll_no;
   }
   void output_marks(){
       cout<<"marks are: "<<marks<<"\n";
   }
   void output_rollno(){
       cout<<"roll no. is: "<<roll_no<<"\n";
   }
   void output_name(){
       cout<<"name is: "<<name<<"\n";
   }
};
int main(){
    studentInfo s1;
    s1.input_data();
    s1.output_name();
    s1.output_marks();
    s1.output_rollno();
    
}