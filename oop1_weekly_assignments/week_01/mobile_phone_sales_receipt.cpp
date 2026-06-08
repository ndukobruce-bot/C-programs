#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string customerName;
    string phoneModel;
    int quantityBought;
    double pricePerPhone;

    cout << "Enter customer name: ";
    getline(cin, customerName);

    cout << "Enter phone model purchased: ";
    getline(cin, phoneModel);

    cout << "Enter quantity bought: ";
    cin >> quantityBought;

    cout << "Enter price per phone: ";
    cin >> pricePerPhone;

    double totalSalesAmount = quantityBought * pricePerPhone;

    cout << fixed << setprecision(2);
    cout << "\n========== SALES RECEIPT ==========\n";
    cout << "Customer Name      : " << customerName << '\n';
    cout << "Phone Model        : " << phoneModel << '\n';
    cout << "Quantity Bought    : " << quantityBought << '\n';
    cout << "Price Per Phone    : Ksh " << pricePerPhone << '\n';
    cout << "Total Sales Amount : Ksh " << totalSalesAmount << '\n';
    cout << "===================================\n";

    return 0;
}
