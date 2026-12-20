#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double radians;
    cout << "Nhap goc (radians): ";
    cin >> radians;
    cout << fixed << setprecision(4)
         << "sin(" << radians << ") = " << sin(radians) << '\n'
         << "cos(" << radians << ") = " << cos(radians) << '\n'
         << "tan(" << radians << ") = " << tan(radians) << '\n';
    return 0;
}
