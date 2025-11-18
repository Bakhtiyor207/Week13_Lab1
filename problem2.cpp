#include <iostream>
using namespace std;

void swap(int& n1, int& n2) {
    int temp = n1;
    n1 = n2;
    n2 = temp;
}

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    swap(a, b);

    cout << "\nAfter swapping: " << a << " " << b << endl;

    return 0;
}
