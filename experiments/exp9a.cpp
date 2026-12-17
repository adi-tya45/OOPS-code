#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
void sortArray(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swapValues(arr[j], arr[j + 1]);
            }
        }
    }
}

template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int intArr[] = {40, 10, 30, 20};
    int n1 = 4;

    sortArray(intArr, n1);
    cout << "Sorted integers: ";
    printArray(intArr, n1);

    char charArr[] = {'d', 'a', 'c', 'b'};
    int n2 = 4;

    sortArray(charArr, n2);
    cout << "Sorted characters: ";
    printArray(charArr, n2);

    return 0;
}