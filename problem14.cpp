#include <iostream>
#include <cmath>
using namespace std;
double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int numberOfYears) {
    return investmentAmount * pow(1 + monthlyInterestRate, numberOfYears * 12);
}
int main() {
    double investmentAmount, annualInterestRate;
    int numberOfYears;
    cout << "Enter investment amount: ";
    cin >> investmentAmount;
    cout << "Enter annual interest rate (e.g., 4.5 for 4.5%): ";
    cin >> annualInterestRate;
    cout << "Enter number of years: ";
    cin >> numberOfYears;
    double monthlyInterestRate = (annualInterestRate / 100.0) / 12;
    double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, numberOfYears);
    cout << "Accumulated value is " << futureValue << endl;
    return 0;
}
