#include <iostream>
using namespace std;

class studentInfo
{
    int id;
    string cls;
    

public:
    studentInfo() : id(0) {}

    studentInfo(int x) : id(x) {}
    studentInfo(const studentInfo &q) : id(q.id) {}

    void show()
    {
        cout << id << endl;
    }
};

class demo
{
public:
    demo()
    {
        cout << "constructor\n";
    }
    ~demo()
    {
        cout << "destructor\n";
    }
};

class student
{
public:
    void display() const
    {
        cout << "Student\n";
    }
};

int main()
{
    studentInfo s1;
    studentInfo s2(101);
    studentInfo s3(s2);
    
    const student s;
    s.display();
    demo d;
    d.~demo();
    s1.show();
    s2.show();
    s3.show();
}