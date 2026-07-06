#include <iomanip>
#include <iostream>

using namespace std;

class Payment {
public:
    void processPayment(int amount) const {
        cout << "Cash payment amount: Ksh " << amount << '\n';
    }

    void processPayment(double amount, double transactionFee) const {
        double finalAmount = amount + transactionFee;
        cout << "Card payment final amount: Ksh " << finalAmount << '\n';
    }

    void processPayment(double amount, double fee, double discount) const {
        double finalAmount = amount + fee - discount;
        cout << "Mobile payment final amount: Ksh " << finalAmount << '\n';
    }
};

int main() {
    Payment payment;
    int cashAmount;
    double cardAmount;
    double cardFee;
    double mobileAmount;
    double mobileFee;
    double mobileDiscount;

    cout << fixed << setprecision(2);

    cout << "Enter cash payment amount: ";
    cin >> cashAmount;

    cout << "Enter card payment amount: ";
    cin >> cardAmount;

    cout << "Enter card transaction fee: ";
    cin >> cardFee;

    cout << "Enter mobile payment amount: ";
    cin >> mobileAmount;

    cout << "Enter mobile payment fee: ";
    cin >> mobileFee;

    cout << "Enter mobile payment discount: ";
    cin >> mobileDiscount;

    cout << "\n===== PAYMENT SUMMARY =====\n";
    payment.processPayment(cashAmount);
    payment.processPayment(cardAmount, cardFee);
    payment.processPayment(mobileAmount, mobileFee, mobileDiscount);

    return 0;
}
