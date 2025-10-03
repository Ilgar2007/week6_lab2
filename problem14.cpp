#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

float futureInvestmentValue(float investment_amount, float interest_rate, int years) {
    return investment_amount * pow(1 + interest_rate, years);
}




int main() {
    float investment_amount, interest_rate;

    cout << "Give the investment amount: ";
    cin >> investment_amount;

    cout << "Give the annual interest rate: ";
    cin >> interest_rate;

    cout << "Investment value for each of the next 30 years:" << endl;
    for (int year = 1; year <= 30; ++year) {
        float value = futureInvestmentValue(investment_amount, interest_rate, year);
        cout << "Year " << year << ": " << value << endl;
    }

    return 0;
}
