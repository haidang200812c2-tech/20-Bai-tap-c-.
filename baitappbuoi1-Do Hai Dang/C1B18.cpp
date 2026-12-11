#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    // Tong so khach hang duoc khao sat
    int customers = 16500;
    // Ti le khach hang
    double energyRate = 0.15;
    double orangeRate = 0.58;
    double energyCustomers;
    double orangeCustomers;
    // Tinh so khach hang mua nuoc tang luc
    energyCustomers = customers * energyRate;
    // Tinh so khach hang thich vi cam
    orangeCustomers = energyCustomers * orangeRate;
    // Hien thi ket qua
    cout << "So khach mua nuoc tang luc moi tuan: "
         << round(energyCustomers) << endl;
    cout << "So khach thich nuoc tang luc vi cam: "
         << round(orangeCustomers) << endl;
    return 0;
}