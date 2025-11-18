#include <iostream>
using namespace std;

int sum2D(int** m, int r, int c) {
    int sum = 0;
    for (int** row = m; row < m + r; row++) {
        for (int* col = *row; col < *row + c; col++) {
            sum += *col;
        }
    }
    return sum;
}

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    int** arr = new int*[r];
    for(int i = 0; i < r; i++)
        arr[i] = new int[c];

    cout << "Enter elements:\n";
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            cin >> arr[i][j];

    cout << "Sum of all elements: " << sum2D(arr, r, c);

    for(int i = 0; i < r; i++)
        delete[] arr[i];
    delete[] arr;
}
