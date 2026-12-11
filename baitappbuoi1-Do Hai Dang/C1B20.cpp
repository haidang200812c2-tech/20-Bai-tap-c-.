#include <iostream>
using namespace std;
int main()
{
    // Kich thuoc hang rao
    double height = 6;
    double length = 100;
    // Dien tich son duoc cua mot gallon
    double coverage = 340;
    // So lop son
    int coats = 2;
    double area;
    double totalArea;
    double paintNeeded;
    // Tinh dien tich hang rao
    area = height * length;
    // Tinh dien tich can son hai lop
    totalArea = area * coats;
    // Tinh so gallon son can dung
    paintNeeded = totalArea / coverage;
    // Hien thi ket qua
    cout << "Dien tich hang rao: "
         << area << " feet vuong" << endl;
    cout << "Dien tich son hai lop: "
         << totalArea << " feet vuong" << endl;
    cout << "Luong son can dung: "
         << paintNeeded << " gallon" << endl;
    return 0;
}