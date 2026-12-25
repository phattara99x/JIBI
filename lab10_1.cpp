#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, rate, pay_per_year;
    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> rate;
    cout << "Enter amount you can pay per year: ";
    cin >> pay_per_year;

    cout << left
         << setw(13) << "EndOfYear#"
         << setw(13) << "PrevBalance"
         << setw(13) << "Interest"
         << setw(13) << "Total"
         << setw(13) << "Payment"
         << setw(13) << "NewBalance" << "\n";

    cout << fixed << setprecision(2);

    int year = 1;
    double prev_balance = loan;

    while (prev_balance > 1e-6) {
        double interest = prev_balance * (rate / 100.0);
        double total = prev_balance + interest;
        double payment = (total < pay_per_year) ? total : pay_per_year;
        double new_balance = total - payment;

        if (new_balance < 1e-6) {
            new_balance = 0.0;
        }

        cout << setw(13) << year
             << setw(13) << prev_balance
             << setw(13) << interest
             << setw(13) << total
             << setw(13) << payment
             << setw(13) << new_balance << "\n";

        prev_balance = new_balance;
        year++;
    }

    return 0;
}
