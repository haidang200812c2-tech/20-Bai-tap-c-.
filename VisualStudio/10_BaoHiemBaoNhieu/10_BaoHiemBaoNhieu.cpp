#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double replacementCost;
    cout << "Nhap chi phi thay the toa nha: $";
    cin >> replacementCost;
    if (replacementCost < 0) {
        cout << "Chi phi khong hop le.\n";
        return 0;
    }
    cout << fixed << setprecision(2)
         << "Muc bao hiem toi thieu (80%): $" << replacementCost * 0.80 << '\n';
    return 0;
}
