#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int male, female;
    cout << "Nhap so nam va so nu: ";
    cin >> male >> female;
    if (male < 0 || female < 0 || male + female == 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    double total = male + female;
    cout << fixed << setprecision(2)
         << "Ti le nam: " << male / total * 100 << "%\n"
         << "Ti le nu: " << female / total * 100 << "%\n";
    return 0;
}
