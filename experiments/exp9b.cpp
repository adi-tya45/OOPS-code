#include <iostream>
using namespace std;

template <typename T>
class Stack {
private:
    T arr[5];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T val) {
        if (top == 4) {
            cout << "Stack Overflow" << endl;
            return;
        }
        arr[++top] = val;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
            return;
        }
        top--;
    }

    T peek() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return T();
        }
        return arr[top];
    }

    void display() {
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack<int> intStack;
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    cout << "Integer Stack: ";
    intStack.display();
    intStack.pop();
    cout << "Top after pop: " << intStack.peek() << endl;

    Stack<string> strStack;
    strStack.push("aditya");
    strStack.push("aditya2");
    cout << "String Stack: ";
    strStack.display();

    return 0;
}