#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* end = arr + size;
    while (arr < end) {
        if (*arr < 0) *arr = 0;
        arr++;
    }
}

int main() {
    int size;
    cout << "Enter the number of values: ";
    cin >> size;
    int arr[size];

    cout << "Enter the values: ";
    for(int* p = arr; p < arr + size; p++)
        cin >> *p;

    fixNeg(arr, size);

    cout << "Updated array: ";
    for(int* p = arr; p < arr + size; p++)
        cout << *p << " ";
}
