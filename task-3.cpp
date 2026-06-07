#include <iostream>
using namespace std;

int main() {
    int terms;

    cout << "Enter the number of terms for the Fibonacci series: ";
    cin >> terms;

    if (terms <= 0) {
        cout << "Please enter a positive number." << endl;
        return 0;
    }

    int first = 0, second = 1, next;

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= terms; i++) {
        if (i == 1) {
            cout << first << " ";
        }
        else if (i == 2) {
            cout << second << " ";
        }
        else {
            next = first + second;
            cout << next << " ";

            first = second;
            second = next;
        }
    }

    cout << endl;

    return 0;
}
