#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double cakes;
    cout << "Nhap so chiec banh muon lam: ";
    cin >> cakes;
    if (cakes < 0) {
        cout << "So luong khong hop le.\n";
        return 0;
    }
    double factor = cakes / 48.0;
    cout << fixed << setprecision(2)
         << "Duong: " << 1.5 * factor << " coc\n"
         << "Bo: " << 1.0 * factor << " coc\n"
         << "Bot: " << 2.75 * factor << " coc\n";
    return 0;
}
