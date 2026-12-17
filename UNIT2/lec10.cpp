#include <bits/stdc++.h>
using namespace std;

class student{
    public:
    void display(){
        cout<<"Student object is created.\n"<<endl;
    }
};

int main(){
  unique_ptr<student>ptr = make_unique<student>();
  ptr->display();
  return 0;
}