#include <iostream>
using namespace std;
void displaySortedNumber(double a, double b, double c) {
    double temp;
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    cout << "Numbers in increasing order: "
         << a << " " << b << " " << c << endl;
}
int main() {
    double num1, num2, num3;
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    displaySortedNumber(num1, num2, num3);
    return 0;
}
