#include <iostream>
using namespace std;

class Sorter {
public:
    virtual void sort() = 0;
};

class QuickSort : public Sorter {
public:
    void sort() override {
        cout << "Sorting using Quick Sort" << endl;
    }
};

class MergeSort : public Sorter {
public:
    void sort() override {
        cout << "Sorting using Merge Sort" << endl;
    }
};

int main() {
    Sorter* ptr;
    QuickSort qs;
    MergeSort ms;

    ptr = &qs;
    ptr->sort();

    ptr = &ms;
    ptr->sort();

    return 0;
}