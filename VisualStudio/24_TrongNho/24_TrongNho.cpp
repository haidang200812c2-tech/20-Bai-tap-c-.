#include <iostream>
using namespace std;
int main() {
    double rowLength, endPostSpace, vineSpacing;
    cout << "Nhap chieu dai hang (feet): ";
    cin >> rowLength;
    cout << "Nhap khoang trong cua tru cuoi (feet): ";
    cin >> endPostSpace;
    cout << "Nhap khoang cach giua cac day nho (feet): ";
    cin >> vineSpacing;
    if (rowLength < 0 || endPostSpace < 0 || vineSpacing <= 0 ||
        rowLength < 2 * endPostSpace) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
    double vines = (rowLength - 2 * endPostSpace) / vineSpacing;
    cout << "So day nho co the trong: " << static_cast<int>(vines) << '\n';
    return 0;
}
