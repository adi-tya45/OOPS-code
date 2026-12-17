
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;            // Define required STL container 
    cout << "Input : \n" << "No input" << endl;
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);

    vector<int>::iterator it;       // Define an iterator for the vector
    cout << "Output : " << endl;
    for (it = numbers.begin(); it != numbers.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
    return 0;
}
