#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int a, b, c;
    const double PRICE_A = 15.0, PRICE_B = 12.0, PRICE_C = 9.0;
    cout << "So ve hang A, B, C: ";
    cin >> a >> b >> c;
    if (a < 0 || b < 0 || c < 0) {
        cout << "So luong ve khong hop le.\n";
        return 0;
    }
    double total = a * PRICE_A + b * PRICE_B + c * PRICE_C;
    cout << fixed << setprecision(2) << "Tong doanh thu: $" << total << '\n';
    return 0;
}
