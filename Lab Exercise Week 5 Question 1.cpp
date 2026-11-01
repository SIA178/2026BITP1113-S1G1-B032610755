// Lab Exercise Week 5 Question 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice;

    srand(time(0)); // seed ONCE, outside the loop

    do {
        // Create a random question
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;
        actualAnswer = number1 * number2;

        int count = 0; // number of wrong attempts for this question

        do {
            cout << "What is the answer of ";
            cout << number1 << " X " << number2 << "? : ";
            cin >> userAnswer;

            if (userAnswer == actualAnswer)
                cout << "Congratulation";
            else {
                cout << "That's not the answer.\n";
                count++;
            }
            if (count == 2)
                cout << "The correct answer is " << actualAnswer;

        } while (userAnswer != actualAnswer && count < 2);

        cout << "\nDo you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}
