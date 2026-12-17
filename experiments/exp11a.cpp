#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int key;
    vector<int> v(4);
    cout << "Input :  " << endl;
    for(int i = 0; i < 4; i++){
        cin >> v[i];
    }

    sort(v.begin(), v.end());			// Sorting elements

    cout << "Output : " << endl;
    for(int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }

    cout << "\nEnter element to find: ";	// Searching an element
    cin >> key;
    auto it = find(v.begin(), v.end(), key);
    if(it != v.end())
        cout << key << " found in the collection.";
    else
        cout << key << " not found in the collection.";

    return 0;
}
