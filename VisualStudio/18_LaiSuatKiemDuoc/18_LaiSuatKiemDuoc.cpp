#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double principal, annualRate;
    int times;
    cout << "Nhap tien goc: $";
    cin >> principal;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRate;
    cout << "Nhap so lan ghep lai trong mot nam: ";
    cin >> times;
    if (principal < 0 || annualRate < 0 || times <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    double rate = annualRate / 100.0;
    double amount = principal * pow(1.0 + rate / times, times);
    cout << fixed << setprecision(2)
         << "Interest Rate: " << annualRate << "%\n"
         << "Times Compounded: " << times << '\n'
         << "Principal: $" << principal << '\n'
         << "Interest: $" << amount - principal << '\n'
         << "Amount in Savings: $" << amount << '\n';
    return 0;
}
