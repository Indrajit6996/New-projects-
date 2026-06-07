#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int number, guess;

    srand(time(0));
    number = rand() % 100 + 1;

    cout << "=== Number Guessing Game ===" << endl;
    cout << "Guess a number between 1 and 100" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > number) {
            cout << "Lower number try karo!" << endl;
        }
        else if (guess < number) {
            cout << "Higher number try karo!" << endl;
        }
        else {
            cout << "Correct! You guessed the number 🎉" << endl;
        }

    } while (guess != number);

    return 0;
}