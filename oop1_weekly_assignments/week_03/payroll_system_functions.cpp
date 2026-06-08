#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const double RATE_PER_HOUR = 500.0;

void getEmployeeDetails(string& employeeName, double& basicSalary, double& overtimeHours) {
    cout << "Enter employee name: ";
    getline(cin, employeeName);

    cout << "Enter basic salary: ";
    cin >> basicSalary;

    cout << "Enter overtime hours: ";
    cin >> overtimeHours;
}

double calculateOvertimePay(double overtimeHours) {
    return overtimeHours * RATE_PER_HOUR;
}

double calculateNetSalary(double basicSalary, double overtimePay) {
    return basicSalary + overtimePay;
}

void displayPayslip(const string& employeeName, double basicSalary, double overtimeHours,
                    double overtimePay, double netSalary) {
    cout << fixed << setprecision(2);
    cout << "\n=========== PAYSLIP ===========\n";
    cout << "Employee Name  : " << employeeName << '\n';
    cout << "Basic Salary   : Ksh " << basicSalary << '\n';
    cout << "Overtime Hours : " << overtimeHours << '\n';
    cout << "Overtime Pay   : Ksh " << overtimePay << '\n';
    cout << "Net Salary     : Ksh " << netSalary << '\n';
}

int main() {
    string employeeName;
    double basicSalary;
    double overtimeHours;

    getEmployeeDetails(employeeName, basicSalary, overtimeHours);
    double overtimePay = calculateOvertimePay(overtimeHours);
    double netSalary = calculateNetSalary(basicSalary, overtimePay);
    displayPayslip(employeeName, basicSalary, overtimeHours, overtimePay, netSalary);

    return 0;
}
