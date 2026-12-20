#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double actualValue, ratePer100;
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> actualValue;
    cout << "Nhap thue suat moi 100 USD gia tri danh gia: $";
    cin >> ratePer100;
    if (actualValue < 0 || ratePer100 < 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    double assessed = actualValue * 0.60;
    double taxable = assessed > 5000 ? assessed - 5000 : 0;
    double annualTax = taxable / 100.0 * ratePer100;
    cout << fixed << setprecision(2)
         << "Gia tri danh gia: $" << assessed << '\n'
         << "Gia tri tinh thue sau mien giam: $" << taxable << '\n'
         << "Thue hang nam: $" << annualTax << '\n'
         << "Thue hang quy: $" << annualTax / 4 << '\n';
    return 0;
}
