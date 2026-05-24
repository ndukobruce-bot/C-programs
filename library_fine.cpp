#include <iostream>
using namespace std;

int main() {
    int bookID, dueDate, returnDate;

    // Input
    cout << "Enter Book ID: ";
    cin >> bookID;

    cout << "Enter Due Date (as integer, e.g. 10): ";
    cin >> dueDate;

    cout << "Enter Return Date (as integer, e.g. 15): ";
    cin >> returnDate;

    // Calculate days overdue
    int daysOverdue = returnDate - dueDate;

    double fineRate = 0;
    double fineAmount = 0;

    if (daysOverdue <= 0) {
        fineRate = 0;
        fineAmount = 0;
        cout << "\nBook returned on time. No fine." << endl;
    } else {
        // Determine fine rate using if...else
        if (daysOverdue <= 7) {
            fineRate = 20;
        } else if (daysOverdue <= 14) {
            fineRate = 50;
        } else {
            fineRate = 100;
        }

        fineAmount = daysOverdue * fineRate;
    }

    // Output
    cout << "\n--- Library Fine Details ---" << endl;
    cout << "Book ID      : " << bookID << endl;
    cout << "Due Date     : " << dueDate << endl;
    cout << "Return Date  : " << returnDate << endl;
    cout << "Days Overdue : " << daysOverdue << endl;
    cout << "Fine Rate    : Ksh. " << fineRate << " per day" << endl;
    cout << "Fine Amount  : Ksh. " << fineAmount << endl;

    return 0;
}
