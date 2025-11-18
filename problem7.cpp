#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* maxPtr = arr;
    int* end = arr + size;
    while (arr < end) {
        if (*arr > *maxPtr)
            maxPtr = arr;
        arr++;
    }
    return maxPtr;
}

int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    int arr[size];
    cout << "Enter the values: ";
    for(int* p = arr; p < arr + size; p++)
        cin >> *p;

    int* maxElement = findMax(arr, size);
    cout << "The maximum element: " << *maxElement;
}
