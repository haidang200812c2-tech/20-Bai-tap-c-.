#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string movie;
    int adult, child;
    cout << "Nhap ten phim: ";
    getline(cin, movie);
    cout << "So ve nguoi lon va tre em: ";
    cin >> adult >> child;
    if (adult < 0 || child < 0) {
        cout << "So ve khong hop le.\n";
        return 0;
    }
    double gross = adult * 10.0 + child * 6.0;
    cout << fixed << setprecision(2)
         << "Phim: " << movie << '\n'
         << "Tong doanh thu: $" << gross << '\n'
         << "Phong ve nhan (20%): $" << gross * 0.20 << '\n'
         << "Nha phan phoi nhan (80%): $" << gross * 0.80 << '\n';
    return 0;
}
