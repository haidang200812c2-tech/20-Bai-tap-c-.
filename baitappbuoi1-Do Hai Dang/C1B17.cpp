#include <iostream>
using namespace std;
int main()
{
    // Khai bao so luong va gia co phieu
    int shares = 750;
    double price = 35.00;
    // Ti le hoa hong
    double commissionRate = 0.02;
    double stockCost;
    double commission;
    double total;
    // Tinh tien mua co phieu
    stockCost = shares * price;
    // Tinh tien hoa hong
    commission = stockCost * commissionRate;
    // Tinh tong so tien thanh toan
    total = stockCost + commission;
    // Hien thi ket qua
    cout << "Tien mua co phieu: " << stockCost << " USD" << endl;
    cout << "Tien hoa hong: " << commission << " USD" << endl;
    cout << "Tong tien thanh toan: " << total << " USD" << endl;
    return 0;
}