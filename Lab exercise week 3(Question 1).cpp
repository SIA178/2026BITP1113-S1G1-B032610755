// Lab exercise week 3(Question 1).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double weight, height, bmi;

    cout << "Enter weight (kg) and height (m): ";
    cin >> weight >> height;
    bmi = weight / (height * height);
    cout << "Your BMI is " << fixed << setprecision(1) << bmi << endl;
    return 0;
}