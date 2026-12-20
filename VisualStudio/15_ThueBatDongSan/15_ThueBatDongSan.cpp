#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double actualValue;
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> actualValue;
    if (actualValue < 0) {
        cout << "Gia tri khong hop le.\n";
        return 0;
    }
    double assessedValue = actualValue * 0.60;
    double tax = assessedValue / 100.0 * 0.75;
    cout << fixed << setprecision(2)
         << "Gia tri danh gia: $" << assessedValue << '\n'
         << "Thue bat dong san: $" << tax << '\n';
    return 0;
}
