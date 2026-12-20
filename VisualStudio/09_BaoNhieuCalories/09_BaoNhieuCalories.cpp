#include <iostream>
using namespace std;
int main() {
    int cookies;
    const int CALORIES_PER_COOKIE = 100; // 30 banh / 10 khau phan = 3 banh/khau phan
    cout << "Nhap so chiec banh da an: ";
    cin >> cookies;
    if (cookies < 0) {
        cout << "So luong khong hop le.\n";
        return 0;
    }
    cout << "Tong calories da tieu thu: " << cookies * CALORIES_PER_COOKIE << '\n';
    return 0;
}
