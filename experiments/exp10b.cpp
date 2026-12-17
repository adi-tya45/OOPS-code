#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<int, string> students;
    cout << "Input : \nNo input" << endl;
    students[1] = "Amit";
    students[2] = "Ravi";

    cout << "Output : " << endl;
    for (const auto& pair : students) {
        cout << pair.first << " " << pair.second << endl;
    }

    return 0;
}
