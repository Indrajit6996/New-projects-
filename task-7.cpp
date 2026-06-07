#include <iostream>

using namespace std;

int main() {

    int subjects;
    float grade, sum = 0, average;

    cout << "Enter number of subjects: ";
    cin >> subjects;

    for (int i = 1; i <= subjects; i++) {
        cout << "Enter grade for subject " << i << ": ";
        cin >> grade;

        sum = sum + grade;
    }

    average = sum / subjects;

    cout << "Average Grade = " << average << endl;

    return 0;
}