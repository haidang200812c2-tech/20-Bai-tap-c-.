#include <iostream>
using namespace std;
int main()
{
    // Nhiet do ban dau cua ba thanh pho
    double newYork = 85;
    double denver = 88;
    double phoenix = 106;
    // Ti le tang nhiet do
    double increase = 0.02;
    double newYorkTemp;
    double denverTemp;
    double phoenixTemp;
    // Tinh nhiet do moi
    newYorkTemp = newYork + newYork * increase;
    denverTemp = denver + denver * increase;
    phoenixTemp = phoenix + phoenix * increase;
    // Hien thi ket qua
    cout << "Nhiet do moi New York: "
         << newYorkTemp << " do F" << endl;
    cout << "Nhiet do moi Denver: "
         << denverTemp << " do F" << endl;
    cout << "Nhiet do moi Phoenix: "
         << phoenixTemp << " do F" << endl;
     return 0;
}