// BITP 1113 Lab Exercise Week 4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    double length;
    int type = 0;
    cout << "Enter the rejected length (cm) : ";
    cin >> length;

    if (length > 0)
    {
        if (length <= 30)
            type = 1;
        else if (length <= 50)
            type = 2;
        else if (length <= 70)
            type = 3;
        else
            type = 4;
    }
    switch (type) {
    case 1:
        cout << "Type 1" << endl;
        cout << "Approved to export.";
        break;
    case 2:
        cout << "Type 2" << endl;
        cout << "Repair material. ";
        break;
    case 3:
        cout << "Type 3" << endl;
        cout << "Open selling.";
        break;
    case 4:
        cout << "Type 4" << endl;
        cout << "Recycle to community.";
        break;
    default:
        cout << "Invalid length.";
    }
    return 0;
}
