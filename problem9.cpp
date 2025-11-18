#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0;
    const double* end = arr + size;
    while (arr < end) {
        sum += *arr;
        arr++;
    }
    *result = sum / size;
}

int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    double* arr = new double[size];
    cout << "Enter the values: ";
    for (double* p = arr; p < arr + size; p++)
        cin >> *p;

    double result;
    avg(arr, size, &result);

    cout << "Average: " << result;

    delete[] arr;
}
