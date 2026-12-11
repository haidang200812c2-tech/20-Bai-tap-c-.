#include <iostream>
using namespace std;
int main()
{
    double totalSales = 8600000;
    double percent = 0.58;
    double eastCoastSales;
    eastCoastSales = totalSales * percent;
    cout << "Tong doanh thu cong ty: " << fixed << totalSales << " USD" << endl;
    cout << "Ti le doanh thu: " << percent * 100 << "%" << endl;
    cout << "Doanh thu East Coast: " << eastCoastSales << " USD" << endl;
    return 0;
}