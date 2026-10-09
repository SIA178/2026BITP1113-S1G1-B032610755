// Lab 1 Exercise.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

int main()
{
    // \t  Horizontal Tab
    cout << "Name:\tSia\tAge:\t20" << endl;

    // \n  New line (and endl)
    cout << "Line 1\nLine 2" << endl;
    cout << "Line 3" << endl << "Line 4" << endl;

    // \v  Vertical Tab
    cout << "Before vertical tab\vAfter vertical tab" << endl;

    // \"  Double quote
    cout << "He said, \"Hello, World!\"" << endl;

    // \'  Apostrophe
    cout << "It\'s a beautiful day" << endl;

    // \?  Question mark
    cout << "Are you sure\?" << endl;

    // \\  Backslash
    cout << "File path: C:\\Users\\Ali\\Documents" << endl;

    // \a  Audible alert (bell sound)
    cout << "Beep!\a" << endl;

    return 0;
}
