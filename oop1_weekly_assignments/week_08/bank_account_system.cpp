#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountHolderName;
    string accountNumber;
    double accountBalance;

public:
    BankAccount(const string& holderName, const string& number, double balance)
        : accountHolderName(holderName), accountNumber(number), accountBalance(balance) {
        cout << "Account successfully created\n";
    }

    void displayAccount() const {
        cout << fixed << setprecision(2);
        cout << "\n===== BANK ACCOUNT DETAILS =====\n";
        cout << "Account Holder : " << accountHolderName << '\n';
        cout << "Account Number : " << accountNumber << '\n';
        cout << "Account Balance: Ksh " << accountBalance << '\n';
    }

    ~BankAccount() {
        cout << "\nAccount closed successfully\n";
    }
};

int main() {
    string holderName;
    string accountNumber;
    double accountBalance;

    cout << "Enter account holder name: ";
    getline(cin, holderName);

    cout << "Enter account number: ";
    getline(cin, accountNumber);

    cout << "Enter account balance: ";
    cin >> accountBalance;

    BankAccount account(holderName, accountNumber, accountBalance);
    account.displayAccount();

    return 0;
}
