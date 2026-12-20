#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    const double PI = 3.141592653589793;
    const double AREA_PER_SLICE = 14.125;
    double diameter;
    cout << "Nhap duong kinh pizza (inches): ";
    cin >> diameter;
    if (diameter <= 0) {
        cout << "Duong kinh khong hop le.\n";
        return 0;
    }
    double radius = diameter / 2.0;
    double slices = PI * radius * radius / AREA_PER_SLICE;
    cout << fixed << setprecision(1)
         << "So mieng pizza co the cat: " << slices << '\n';
    return 0;
}
