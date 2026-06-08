#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    double accountBalance;
    double withdrawalAmount;

    cout << "Enter account balance: ";
    cin >> accountBalance;

    cout << fixed << setprecision(2);

    while (accountBalance > 0) {
        cout << "\nEnter withdrawal amount: ";
        cin >> withdrawalAmount;

        if (withdrawalAmount > accountBalance) {
            cout << "Withdrawal denied. Amount is greater than the available balance.\n";
            break;
        }

        accountBalance -= withdrawalAmount;
        cout << "Withdrawal successful.\n";
        cout << "Remaining balance: Ksh " << accountBalance << '\n';
    }

    if (accountBalance == 0) {
        cout << "Account balance is zero. No more withdrawals can be made.\n";
    }

    return 0;
}
