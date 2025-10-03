#include <iostream>
#include <cmath>
using namespace std;
const double PI = 3.141592653589793;
const double E = 2.718281828459045;
double series_a(int n) {
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        sum += PI * pow(2, -i);
    }
    return sum;
}
double series_b(int n) {
    double product = 1.0;
    for (int i = 1; i <= n; i++) {
        product *= (PI / 2.0) * i;
    }
    return product;
}
double series_c(int n) {
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        double numerator = pow(-2, i);
        double denominator = 2 * PI + i;
        sum += numerator / denominator;
    }
    return sum;
}
double series_d(int n) {
    double inner_sum = 0.0;
    for (int i = 1; i <= n; i++) {
        inner_sum += (2 * i * PI) / pow(E, i);
    }
    return sqrt(inner_sum);
}

int main() {
    int n;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "\nSeries Results:" << endl;
    cout << "a) ∑(π × 2^(-i)) = " << series_a(n) << endl;
    cout << "b) ∏((π/2) × i) = " << series_b(n) << endl;
    cout << "c) ∑[(-2)^i / (2π + i)] = " << series_c(n) << endl;
    cout << "d) √[∑(2iπ / e^i)] = " << series_d(n) << endl;
    return 0; // got a help from chatgpt
}