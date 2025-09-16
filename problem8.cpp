#include <iostream>
using namespace std;

int main() {
    char ch;

    cin >> ch;

    if (ch >= 'A' && ch <= 'Z') {
        cout << "Uppercase alphabet";
    } else if (ch >= 'a' && ch <= 'z') {
        cout << "Lowercase alphabet";
    } else {
        cout << "It is not an alphabet";
    }

    return 0;
}