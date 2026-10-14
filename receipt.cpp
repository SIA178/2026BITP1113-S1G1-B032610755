#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const double NASI_LEMAK_PRICE = 3.50;
const double TEH_TARIK_PRICE = 2.20;
const double SST_RATE = 0.06;

int main() {
    string name;
    int nasiLemak, tehTarik;

    cout << "Customer name: ";
    getline(cin, name);
    cout << "Nasi lemak (quantity): ";
    cin >> nasiLemak;
    cout << "Teh tarik (quantity): ";
    cin >> tehTarik;

    double subtotal = nasiLemak * NASI_LEMAK_PRICE + tehTarik * TEH_TARIK_PRICE;
    double sst = subtotal * SST_RATE;
    double total = subtotal + sst;

    cout << fixed << setprecision(2);
    cout << "Customer : " << name << endl;
    cout << "Subtotal : RM " << setw(7) << subtotal << endl;
    cout << "SST      : RM " << setw(7) << sst << endl;
    cout << "Total    : RM " << setw(7) << total << endl;

    return 0;
}