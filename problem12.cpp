#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a three-digit integer: ";
    cin >> number;

    int original = number;
    int digit1 = number / 100;
    int digit2 = (number / 10) % 10;
    int digit3 = number % 10;

    if (digit1 == digit3) {
        cout << original << " is a palindrome";
    } else {
        cout << original << " is not a palindrome";
    }

    return 0;
}
