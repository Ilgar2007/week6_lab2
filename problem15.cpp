#include <iostream>
using namespace std;

void printCharsInRange(char startChar, char endChar, int line) {

    int lineNumber = 0;
    cout << "Characters between '" << startChar << "' and '" << endChar << "': ";
    for (char c = startChar; c <= endChar; ++c) {
        cout << c << " ";
        lineNumber++;

        if (lineNumber%line == 0) {
            cout << endl;
        }
    }
    cout << endl;
}

int main() {
    char startChar, endChar;
    int line;

    cout << "Enter first character: ";
    cin >> startChar;

    cout << "Enter second character: ";
    cin >> endChar;

    cout << "Enter line: ";
    cin >> line;

    printCharsInRange(startChar, endChar, line);

    return 0;
}
