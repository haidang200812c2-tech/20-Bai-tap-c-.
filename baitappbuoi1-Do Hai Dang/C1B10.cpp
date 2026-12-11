#include <iostream>
using namespace std;
int main()
{
    // Khai bao dung tich xang va quang duong
    double gallons = 15;
    double miles = 375;
    double mpg;
    // Tinh so dam tren moi gallon
    mpg = miles / gallons;
    // Hien thi ket qua
    cout << "Dung tich xang: " << gallons << " gallon" << endl;
    cout << "Quang duong: " << miles << " dam" << endl;
    cout << "So dam moi gallon: " << mpg << endl;
    return 0;
}