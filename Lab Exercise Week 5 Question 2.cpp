// Lab Exercise Week 5 Question 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main() {
    char letter;
    int row, column;

    while (true) {
        cout << "Enter your favourite letter: ";
        cin >> letter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row == 0) {
            cout << "Program terminated" << endl;
            break;
        }

        // Keep asking until column >= row
        do {
            cout << "Enter the column number (column >= row): ";
            cin >> column;
        } while (column < row);

        // Print a triangle: first line has 'column' letters,
        // each following line has one fewer, for 'row' lines
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < column - i; j++)
                cout << letter;
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}
