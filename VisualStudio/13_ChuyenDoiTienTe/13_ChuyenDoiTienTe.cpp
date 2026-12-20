#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollars;
    cout << "Nhap so tien USD: ";
    cin >> dollars;
    if (dollars < 0) {
        cout << "So tien khong hop le.\n";
        return 0;
    }
    cout << fixed << setprecision(2)
         << "Japanese yen: " << dollars * YEN_PER_DOLLAR << '\n'
         << "Euros: " << dollars * EUROS_PER_DOLLAR << '\n';
    return 0;
}
