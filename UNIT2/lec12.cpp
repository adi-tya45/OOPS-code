#include <bits/stdc++.h>
using namespace std;
class Number{
    private:
    int value;
    public:
    Number(int v){
        value=v;
    }
    Number operator+(Number n){
        Number temp(0);
        temp.value = value + n.value;
        return temp;
    }

    void display(){
        cout<<"Value: "<<value<<endl;
    }
};

class String{
    private:
    char str[100];
    public:
    String(const char s[]=""){
        strcpy(str,s);
    }
    String operator+(String s){
        String temp;
        strcpy(temp.str,str);
        strcat(temp.str,s.str);
        return temp;
    }
    void display(){
        cout<<"String: "<<str<<endl;
    }
};
int main(){
    Number n1(10),n2(20);
    Number n3 = n1 + n2;
    n3.display();
    String s1("Hello"), s2(" World");
    String s3 = s1 + s2;
    s3.display();
    return 0;
}