#include <iostream>
using namespace std;
int main()
{
    // Khai bao nam bien
    double a = 28;
    double b = 32;
    double c = 37;
    double d = 24;
    double e = 33;
    // Khai bao bien tong va gia tri trung binh
    double sum;
    double average;
    // Tinh tong cua nam so
    sum = a + b + c + d + e;
    // Tinh gia tri trung binh
    average = sum / 5;
    // Hien thi ket qua ra man hinh
    cout << "Tong cua nam so la: " << sum << endl;
    cout << "Gia tri trung binh la: " << average << endl;
    return 0;
}