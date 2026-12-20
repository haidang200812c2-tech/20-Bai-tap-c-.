#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string months[3];
    double rain[3], sum = 0;
    for (int i = 0; i < 3; ++i) {
        cout << "Nhap ten thang thu " << i + 1 << ": ";
        cin >> months[i];
        cout << "Luong mua (inches): ";
        cin >> rain[i];
        if (rain[i] < 0) {
            cout << "Luong mua khong hop le.\n";
            return 0;
        }
        sum += rain[i];
    }
    cout << fixed << setprecision(2)
         << "Luong mua trung binh cua thang " << months[0] << ", "
         << months[1] << " va " << months[2] << " la "
         << sum / 3 << " inches.\n";
    return 0;
}
