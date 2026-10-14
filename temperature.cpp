#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double celsius, farenheit;

    cout << " Enter temperature in celsius: ";
    cin >> celsius;

    farenheit = celsius * 9 / 5 + 32;

    cout << "Farenheit: " << fixed << setprecision(2) << farenheit << endl;
    return 0;
}