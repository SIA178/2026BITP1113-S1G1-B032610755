#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string matric, fullname;
    double mark1, mark2, mark3, average;
    
    cout << "Enter Matric number: ";
    cin >> matric;
    cin.ignore();
    
    cout << "Enter Full name: ";
    getline(cin, fullname);

    cout << "Enter Test mark 1, Test mark 2, Test mark 3: ";
    cin >> mark1 >> mark2 >> mark3;

    average = (mark1 + mark2 + mark3) / 3;

    cout << "Name: " << fullname << endl;
    cout << "Matric: " << matric << endl;
    cout << "Average: " << fixed << setprecision(2) << average << endl;
    return 0;
}