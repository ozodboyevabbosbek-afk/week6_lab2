#include <iostream>
using namespace std;
void printMatrix(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int value = rand() % 1001;
            cout << value << "\t";
        }
        cout << endl;
    }
}
int main() {
    int n;
    cout << "Enter size of matrix (n): ";
    cin >> n;
    srand(time(0));
    cout << "Generated " << n << " x " << n << " matrix:" << endl;
    printMatrix(n);

    return 0;
}
