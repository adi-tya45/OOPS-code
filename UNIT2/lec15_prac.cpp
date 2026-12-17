#include <bits/stdc++.h>
using namespace std;

class Distance {
    float meters;
public:
    Distance(float m) : meters(m) {}
    void display() {
        cout << "Distance: " << meters << " meters" << endl;
    }
};

void displayDistance(Distance d) {
    d.display();
}
int main() {
    Distance d1=5.6f;
    Distance d2(12.5f);
}

