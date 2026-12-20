#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string month;
    int year;
    double totalCollected;
    cout << "Nhap thang: ";
    cin >> month;
    cout << "Nhap nam: ";
    cin >> year;
    cout << "Nhap tong tien thu duoc (da gom thue): $";
    cin >> totalCollected;
    if (year <= 0 || totalCollected < 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    double sales = totalCollected / 1.06;
    double countyTax = sales * 0.02;
    double stateTax = sales * 0.04;
    cout << fixed << setprecision(2)
         << "Month: " << month << " " << year << '\n'
         << "Total Collected: $" << totalCollected << '\n'
         << "Sales: $" << sales << '\n'
         << "County Sales Tax: $" << countyTax << '\n'
         << "State Sales Tax: $" << stateTax << '\n'
         << "Total Sales Tax: $" << countyTax + stateTax << '\n';
    return 0;
}
