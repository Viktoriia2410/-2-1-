#include <iostream>
#include <cmath>  // для sin, tan, pow

using namespace std;

int main() {
    // вихідні дані
    double a = 2, b = 4.5, c = 6;

    // обчислення виразу
    double f = (4 * sin(a + b * c)) / (tan(c - b) + pow(a, 3)) + (b / c);

    // вивід результату
    cout << "f = " << f << endl;

    return 0;
}