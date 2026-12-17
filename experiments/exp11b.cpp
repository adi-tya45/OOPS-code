#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> data(4);
    int num;

    cout << "Input :  " << endl;
    for(int i = 0; i < 4; i++){
        cin >> data[i];
    }

    // Custom descending sort using a lambda expression
    sort(data.begin(), data.end(), [](int a, int b) {
        return a > b; 
    });

    cout << "Output : " << endl;
    for (int i = 0; i < data.size(); ++i) {
        cout << data[i] << (i + 1 < data.size() ? " " : "");
    }
    cout << endl;

    return 0;
}
