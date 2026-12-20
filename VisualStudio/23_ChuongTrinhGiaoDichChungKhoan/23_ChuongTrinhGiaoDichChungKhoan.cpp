#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50, SELL_PRICE = 56.90, COMMISSION_RATE = 0.02;
    double purchase = SHARES * BUY_PRICE;
    double buyCommission = purchase * COMMISSION_RATE;
    double sale = SHARES * SELL_PRICE;
    double sellCommission = sale * COMMISSION_RATE;
    double profit = sale - sellCommission - purchase - buyCommission;
    cout << fixed << setprecision(2)
         << "Tien mua co phieu: $" << purchase << '\n'
         << "Hoa hong khi mua: $" << buyCommission << '\n'
         << "Tien ban co phieu: $" << sale << '\n'
         << "Hoa hong khi ban: $" << sellCommission << '\n'
         << "Loi nhuan sau hai lan hoa hong: $" << profit << '\n';
    return 0;
}
