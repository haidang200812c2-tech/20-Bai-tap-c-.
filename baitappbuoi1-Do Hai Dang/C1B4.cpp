#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // Khai bao chi phi bua an
    double mealCost = 88.67;
    // Khai bao ti le thue va tien tip
    double taxRate = 0.0675;
    double tipRate = 0.20;
    // Khai bao cac bien tinh toan
    double tax;
    double tip;
    double totalBill;
    // Tinh tien thue
    tax = mealCost * taxRate;
    // Tinh tien tip sau khi cong thue
    tip = (mealCost + tax) * tipRate;
    // Tinh tong hoa don
    totalBill = mealCost + tax + tip;
    // Hien thi ket qua ra man hinh
    cout << fixed << setprecision(2);
    cout << "Chi phi bua an: " << mealCost << " USD" << endl;
    cout << "Tien thue: " << tax << " USD" << endl;
    cout << "Tien tip: " << tip << " USD" << endl;
    cout << "Tong hoa don: " << totalBill << " USD" << endl;
    return 0;
}