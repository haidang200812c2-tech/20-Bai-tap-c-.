#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // Khai bao chi phi va ti le loi nhuan
    double cost = 14.95;
    double profitRate = 0.35;
    double profit;
    double sellingPrice;
    // Tinh loi nhuan va gia ban
    profit = cost * profitRate;
    sellingPrice = cost + profit;
    // Hien thi ket qua
    cout << fixed << setprecision(2);
    cout << "Chi phi bo mach: " << cost << " USD" << endl;
    cout << "Loi nhuan: " << profit << " USD" << endl;
    cout << "Gia ban: " << sellingPrice << " USD" << endl;
    return 0;
}