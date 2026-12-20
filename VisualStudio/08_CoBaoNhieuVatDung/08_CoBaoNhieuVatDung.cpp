#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double emptyPallet, loadedPallet;
    const double ITEM_WEIGHT = 12.5;
    cout << "Nhap trong luong pallet rong: ";
    cin >> emptyPallet;
    cout << "Nhap trong luong pallet da xep hang: ";
    cin >> loadedPallet;
    if (emptyPallet < 0 || loadedPallet < emptyPallet) {
        cout << "Trong luong khong hop le.\n";
        return 0;
    }
    int count = static_cast<int>((loadedPallet - emptyPallet) / ITEM_WEIGHT);
    cout << "So vat dung tren pallet: " << count << '\n';
    return 0;
}
