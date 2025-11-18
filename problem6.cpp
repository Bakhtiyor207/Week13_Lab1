#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p)
        cout << *p;
    else
        cout << "null";
}

int main() {
    char ch;
    cout << "Enter an integer or 'n' for nullptr: ";
    cin >> ch;

    int* p;
    int value;

    if (ch == 'n') {
        p = nullptr;
    } else {
        cin.putback(ch);
        cin >> value;
        p = &value;
    }

    printIfValid(p);
}
