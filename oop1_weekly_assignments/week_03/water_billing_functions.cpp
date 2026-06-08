#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const double RATE_PER_UNIT = 75.0;
const double DISCOUNT_RATE = 0.10;

void getCustomerDetails(string& customerName, int& unitsConsumed) {
    cout << "Enter customer name: ";
    getline(cin, customerName);

    cout << "Enter units consumed: ";
    cin >> unitsConsumed;
}

double calculateBill(int unitsConsumed) {
    return unitsConsumed * RATE_PER_UNIT;
}

double applyDiscount(int unitsConsumed, double bill) {
    if (unitsConsumed > 100) {
        return bill * DISCOUNT_RATE;
    }
    return 0.0;
}

void displayBill(const string& customerName, int unitsConsumed, double totalBill,
                 double discount, double finalAmount) {
    cout << fixed << setprecision(2);
    cout << "\n========== WATER BILL ==========\n";
    cout << "Customer Name       : " << customerName << '\n';
    cout << "Units Consumed      : " << unitsConsumed << '\n';
    cout << "Bill Before Discount: Ksh " << totalBill << '\n';
    cout << "Discount            : Ksh " << discount << '\n';
    cout << "Amount Payable      : Ksh " << finalAmount << '\n';
}

int main() {
    string customerName;
    int unitsConsumed;

    getCustomerDetails(customerName, unitsConsumed);
    double totalBill = calculateBill(unitsConsumed);
    double discount = applyDiscount(unitsConsumed, totalBill);
    double finalAmount = totalBill - discount;

    displayBill(customerName, unitsConsumed, totalBill, discount, finalAmount);

    return 0;
}
