#include <iostream>
using namespace std;

int main() {
    double x, y;

    cin >> x >> y;

    double distance_squared = x*x + y*y;

    if (distance_squared <= 100) {
        cout << "Point (" << x << ", " << y << ") is in the circle";
    } else {
        cout << "Point (" << x << ", " << y << ") is not in the circle";
    }

    return 0;
}