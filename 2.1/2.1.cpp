#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double a;
    double z1, z2;
    const double PI = 3.141592653589793;

    cout << "a = ";
    cin >> a;

    z1 = (sin(4 * a) / (1 + cos(4 * a))) * (cos(2 * a) / (1 + cos(2 * a)));
    z2 = 1 / tan((3 * PI / 2) - a);

    cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    return 0;
}
