#include <iostream>
#include <fstream>

using namespace std;

int main() {
    string sourceFile, destinationFile;
    string data;

    cout << "Enter source file name: ";
    cin >> sourceFile;

    cout << "Enter destination file name: ";
    cin >> destinationFile;

    ifstream source(sourceFile);

    if (!source) {
        cout << "Error: Source file not found!" << endl;
        return 1;
    }

    ofstream destination(destinationFile);

    while (getline(source, data)) {
        destination << data << endl;
    }

    cout << "File copied successfully!" << endl;

    source.close();
    destination.close();

    return 0;
}