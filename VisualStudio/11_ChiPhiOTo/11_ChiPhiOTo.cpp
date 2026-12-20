#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const char* names[] = {"Khoan vay", "Bao hiem", "Xang", "Dau", "Lop", "Bao duong"};
    double value, monthly = 0;
    for (int i = 0; i < 6; ++i) {
        cout << "Nhap chi phi hang thang - " << names[i] << ": $";
        cin >> value;
        if (value < 0) {
            cout << "Chi phi khong hop le.\n";
            return 0;
        }
        monthly += value;
    }
    cout << fixed << setprecision(2)
         << "Tong chi phi hang thang: $" << monthly << '\n'
         << "Tong chi phi hang nam: $" << monthly * 12 << '\n';
    return 0;
}
