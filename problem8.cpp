#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* start = *arr;
    int* end = *arr + size - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    int* arr = new int[size];
    cout << "Enter the values: ";
    for (int* p = arr; p < arr + size; p++)
        cin >> *p;

    reverseArr(&arr, size);

    cout << "Reversed array: ";
    for (int* p = arr; p < arr + size; p++)
        cout << *p << " ";

    delete[] arr;
}
