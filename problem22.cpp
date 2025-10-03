#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;
#ifndef M_PI
const double M_PI = 3.14159265358979323846;
#endif

/**
 * Calculates the area of a regular polygon.
 * Formula: Area = (n * s^2) / (4 * tan(Pi/n))
 *
 * @param n The number of sides of the polygon (int).
 * @param side The length of a side (double).
 * @return The area of the polygon (double).
 */
double area(int n, double side) {

    if (n < 3 || side <= 0) {
        return 0.0;
    }
    double numerator = n * pow(side, 2.0);
    double denominator = 4.0 * tan(M_PI / n);
    return numerator / denominator;
}
int main() {
    int n;
    double s;
    cout << "Enter the number of sides (n) of the regular polygon: ";
    if (!(cin >> n)) return 1;
    cout << "Enter the side length (s) of the regular polygon: ";
    if (!(cin >> s)) return 1;
    double polygonArea = area(n, s);
    cout << fixed << setprecision(4);
    if (polygonArea > 0) {
        cout << "\nThe area of the regular polygon is: " << polygonArea << endl;
    } else {
        cout << "\nCannot calculate area. Ensure n >= 3 and side length > 0." << endl;
    }
    return 0;
}