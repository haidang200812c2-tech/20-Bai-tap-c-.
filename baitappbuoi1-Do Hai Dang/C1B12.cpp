#include <iostream>
using namespace std;
int main()
{
    // Dien tich cua mot mau dat
    double oneAcre = 43560;
    // Dien tich khu dat
    double landArea = 391876;
    double acres;
    // Tinh so mau dat
    acres = landArea / oneAcre;
    // Hien thi ket qua
    cout << "Dien tich khu dat: " << landArea << " feet vuong" << endl;
    cout << "So mau dat: " << acres << endl;
    return 0;
}