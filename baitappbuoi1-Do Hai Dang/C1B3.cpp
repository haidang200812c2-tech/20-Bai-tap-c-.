#include <iostream>
using namespace std;
int main()
{
    // Khai bao gia tri gio hang
    double price = 95;
    // Khai bao ti le thue
    double stateTaxRate = 0.04;
    double countyTaxRate = 0.02;
    // Khai bao cac bien luu tien thue
    double stateTax;
    double countyTax;
    double totalTax;
    // Tinh tien thue cua tieu bang
    stateTax = price * stateTaxRate;
    // Tinh tien thue cua quan
    countyTax = price * countyTaxRate;
    // Tinh tong thue ban hang
    totalTax = stateTax + countyTax;
    // Hien thi ket qua ra man hinh
    cout << "Gia tri gio hang: " << price << " USD" << endl;
    cout << "Thue tieu bang: " << stateTax << " USD" << endl;
    cout << "Thue cua quan: " << countyTax << " USD" << endl;
    cout << "Tong thue ban hang: " << totalTax << " USD" << endl;
    return 0;
}