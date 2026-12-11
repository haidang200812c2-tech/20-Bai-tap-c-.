#include <iostream>
using namespace std;
int main()
{
    // Khai bao so tien luong moi ky
    double payAmount = 2200;
    // Khai bao so ky luong trong mot nam
    int payPeriods = 26;
    // Khai bao bien luu tong tien luong hang nam
    double annualPay;
    // Tinh tong tien luong trong mot nam
    annualPay = payAmount * payPeriods;
    // Hien thi ket qua ra man hinh
    cout << "Tien luong moi ky: " << payAmount << " USD" << endl;
    cout << "So ky luong trong nam: " << payPeriods << endl;
    cout << "Tong tien luong hang nam: " << annualPay << " USD" << endl;
    return 0;
}