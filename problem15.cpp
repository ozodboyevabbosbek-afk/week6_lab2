#include <iostream>
using namespace std;
void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;

    for (char c = ch1; c <= ch2; c++) {
        cout << c << ":" << int(c) << "   ";
        count++;
        if (count % numberPerLine == 0) {
            cout << endl;
        }
    }
    if (count % numberPerLine != 0) {
        cout << endl;
    }
}
int main() {
    cout << "ASCII values from 'a' to 'm':" << endl;
    printASCII('a', 'm', 6);  // 6 per line
    return 0;
}
