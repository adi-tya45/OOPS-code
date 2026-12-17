#include <iostream>
#include <memory>
using namespace std;

class Demo
{
public:
    void display()
    {
        cout << "Smart Pointer Demo" << endl;
    }
};

int main()
{
    // unique_ptr
    unique_ptr<Demo> ptr1 = make_unique<Demo>();

    // Access object using unique_ptr
    ptr1->display();

    // shared_ptr
    shared_ptr<Demo> ptr2 = make_shared<Demo>();

    // Share ownership
    shared_ptr<Demo> ptr3 = ptr2;

    // Display reference count
    cout << "Count = " << ptr2.use_count() << endl;

    return 0;
}
