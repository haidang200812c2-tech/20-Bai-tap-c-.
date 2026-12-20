#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double loan, annualRate;
    int payments;
    cout << "Nhap so tien vay: $";
    cin >> loan;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRate;
    cout << "Nhap tong so ky thanh toan: ";
    cin >> payments;
    if (loan < 0 || annualRate < 0 || payments <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    double monthlyRate = annualRate / 100.0 / 12.0;
    double payment;
    if (monthlyRate == 0)
        payment = loan / payments;
    else {
        double factor = pow(1.0 + monthlyRate, payments);
        payment = (monthlyRate * factor / (factor - 1.0)) * loan;
    }
    double paidBack = payment * payments;
    cout << fixed << setprecision(2)
         << "Loan Amount: $" << loan << '\n'
         << "Monthly Interest Rate: " << monthlyRate * 100 << "%\n"
         << "Number of Payments: " << payments << '\n'
         << "Monthly Payment: $" << payment << '\n'
         << "Amount Paid Back: $" << paidBack << '\n'
         << "Interest Paid: $" << paidBack - loan << '\n';
    return 0;
}
