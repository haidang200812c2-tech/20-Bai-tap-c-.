#include <iostream>
using namespace std;
int main()
{
    // Muc nuoc bien tang moi nam
    double seaLevel = 1.5;
    // Khai bao cac bien
    double year5, year7, year10;
    // Tinh muc nuoc bien tang
    year5 = seaLevel * 5;
    year7 = seaLevel * 7;
    year10 = seaLevel * 10;
    // Hien thi ket qua
    cout << "Sau 5 nam: " << year5 << " mm" << endl;
    cout << "Sau 7 nam: " << year7 << " mm" << endl;
    cout << "Sau 10 nam: " << year10 << " mm" << endl;
    return 0;
}