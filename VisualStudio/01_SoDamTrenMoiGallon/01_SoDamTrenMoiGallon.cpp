#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double gallons, miles;
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam xe di duoc khi day binh: ";
    cin >> miles;
    if (gallons <= 0 || miles < 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    cout << fixed << setprecision(2);
    cout << "So dam tren moi gallon: " << miles / gallons << '\n';
    return 0;
}
