#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    const int numberOfEmployees = 5;
    const double bonusRate = 0.05;

    cout << fixed << setprecision(2);

    for (int employee = 1; employee <= numberOfEmployees; employee++) {
        string employeeName;
        double basicSalary;

        cout << "\nEnter name for employee " << employee << ": ";
        cin.ignore(employee == 1 ? 0 : 1000, '\n');
        getline(cin, employeeName);

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        double bonus = bonusRate * basicSalary;
        double totalSalary = basicSalary + bonus;

        cout << "\n===== EMPLOYEE BONUS REPORT =====\n";
        cout << "Employee Name : " << employeeName << '\n';
        cout << "Basic Salary  : Ksh " << basicSalary << '\n';
        cout << "Bonus         : Ksh " << bonus << '\n';
        cout << "Total Salary  : Ksh " << totalSalary << '\n';
    }

    return 0;
}
