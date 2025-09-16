#include <iostream>
using namespace std;

int main() {
    double a, b, c;

    cin >> a >> b >> c;

    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        double guess = discriminant;
        for (int i = 0; i < 20; i++) {
            guess = (guess + discriminant / guess) / 2;
        }

        double x1 = (-b + guess) / (2 * a);
        double x2 = (-b - guess) / (2 * a);
        cout << "x1=" << x1 << endl;
        cout << "x2=" << x2;
    } else if (discriminant == 0) {
        double x = -b / (2 * a);
        cout << "x1=x2=" << x;
    } else {
        double positive_discriminant = -discriminant;
        double guess = positive_discriminant;
        for (int i = 0; i < 20; i++) {
            guess = (guess + positive_discriminant / guess) / 2;
        }

        double realPart = -b / (2 * a);
        double imaginaryPart = guess / (2 * a);
        cout << "x1=" << realPart << "+" << imaginaryPart << "i" << endl;
        cout << "x2=" << realPart << "-" << imaginaryPart << "i";
    }

    return 0;
}