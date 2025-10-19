#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double f, a = 0.2, b = 4.5, c = 8;
    f = a * b + (pow(b, a) - sin(c)) / atan(a);

    cout << "f = " << f << endl;

    return 0;
}
