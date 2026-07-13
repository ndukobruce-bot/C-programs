#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string employeeName;
    string employeeId;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        getline(cin, employeeName);

        cout << "Enter employee ID: ";
        getline(cin, employeeId);

        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    double calculateSalary() const {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() const {
        cout << fixed << setprecision(2);
        cout << "\n===== EMPLOYEE DETAILS =====\n";
        cout << "Employee Name: " << employeeName << '\n';
        cout << "Employee ID  : " << employeeId << '\n';
        cout << "Basic Salary : Ksh " << basicSalary << '\n';
        cout << "Net Salary   : Ksh " << calculateSalary() << '\n';
    }
};

int main() {
    Employee employee;

    employee.setEmployeeDetails();
    employee.displayEmployeeDetails();

    return 0;
}
