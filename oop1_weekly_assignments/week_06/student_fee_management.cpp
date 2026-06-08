#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, studentName);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double paymentAmount;

        cout << "Enter payment amount: ";
        cin >> paymentAmount;

        if (paymentAmount <= 0) {
            cout << "Invalid payment amount.\n";
        } else if (paymentAmount > feeBalance) {
            cout << "Payment exceeds fee balance. Only Ksh " << feeBalance << " is required.\n";
        } else {
            feeBalance -= paymentAmount;
            cout << "Payment processed successfully.\n";
        }
    }

    void displayStatus() const {
        cout << fixed << setprecision(2);
        cout << "\n===== STUDENT FEE STATUS =====\n";
        cout << "Student Name     : " << studentName << '\n';
        cout << "Admission Number : " << admissionNumber << '\n';
        cout << "Remaining Balance: Ksh " << feeBalance << '\n';
    }
};

int main() {
    Student student;

    student.inputStudent();
    student.makePayment();
    student.displayStatus();

    return 0;
}
