#include <iostream>
#include <string>

using namespace std;

int main() {

    string text, reversed = "";

    cout << "Enter a word or phrase: ";
    getline(cin, text);

    for (int i = text.length() - 1; i >= 0; i--) {
        reversed += text[i];
    }

    if (text == reversed) {
        cout << "It is a palindrome" << endl;
    }
    else {
        cout << "It is NOT a palindrome" << endl;
    }

    return 0;
}