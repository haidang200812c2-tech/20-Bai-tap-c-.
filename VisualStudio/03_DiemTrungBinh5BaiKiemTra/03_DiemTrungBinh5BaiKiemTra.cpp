#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double score, sum = 0;
    for (int i = 1; i <= 5; ++i) {
        cout << "Nhap diem bai kiem tra " << i << ": ";
        cin >> score;
        sum += score;
    }
    cout << fixed << setprecision(1) << "Diem trung binh: " << sum / 5 << '\n';
    return 0;
}
