#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* endA = a + n;
    const int* endB = b + m;

    while (a < endA && b < endB) {
        if (*a < *b)
            *out++ = *a++;
        else
            *out++ = *b++;
    }

    while (a < endA)
        *out++ = *a++;

    while (b < endB)
        *out++ = *b++;
}

int main() {
    int n, m;
    cout << "Enter size of first array: ";
    cin >> n;
    int* a = new int[n];
    cout << "Enter elements of first array: ";
    for (int* p = a; p < a + n; p++)
        cin >> *p;

    cout << "Enter size of second array: ";
    cin >> m;
    int* b = new int[m];
    cout << "Enter elements of second array: ";
    for (int* p = b; p < b + m; p++)
        cin >> *p;

    int* out = new int[n + m];
    mergeSorted(a, n, b, m, out);

    cout << "Merged array: ";
    for (int* p = out; p < out + n + m; p++)
        cout << *p << " ";

    delete[] a;
    delete[] b;
    delete[] out;
}
