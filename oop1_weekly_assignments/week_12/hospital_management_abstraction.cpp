#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

class MedicalStaff {
protected:
    string staffName;
    string staffId;
    double basicSalary;

public:
    MedicalStaff(const string& name, const string& id, double salary)
        : staffName(name), staffId(id), basicSalary(salary) {}

    virtual double calculateSalary() const = 0;

    void displayDetails() const {
        cout << "Staff Name : " << staffName << '\n';
        cout << "Staff ID   : " << staffId << '\n';
    }

    virtual ~MedicalStaff() {}
};

class Doctor : public MedicalStaff {
private:
    double allowance;

public:
    Doctor(const string& name, const string& id, double salary, double doctorAllowance)
        : MedicalStaff(name, id, salary), allowance(doctorAllowance) {}

    double calculateSalary() const {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double overtimePay;

public:
    Nurse(const string& name, const string& id, double salary, double overtime)
        : MedicalStaff(name, id, salary), overtimePay(overtime) {}

    double calculateSalary() const {
        return basicSalary + overtimePay;
    }
};

int main() {
    string doctorName;
    string doctorId;
    double doctorBasicSalary;
    double doctorAllowance;

    string nurseName;
    string nurseId;
    double nurseBasicSalary;
    double nurseOvertimePay;

    cout << "Enter doctor name: ";
    getline(cin, doctorName);

    cout << "Enter doctor ID: ";
    getline(cin, doctorId);

    cout << "Enter doctor basic salary: ";
    cin >> doctorBasicSalary;

    cout << "Enter doctor allowance: ";
    cin >> doctorAllowance;
    cin.ignore();

    cout << "\nEnter nurse name: ";
    getline(cin, nurseName);

    cout << "Enter nurse ID: ";
    getline(cin, nurseId);

    cout << "Enter nurse basic salary: ";
    cin >> nurseBasicSalary;

    cout << "Enter nurse overtime pay: ";
    cin >> nurseOvertimePay;

    Doctor doctor(doctorName, doctorId, doctorBasicSalary, doctorAllowance);
    Nurse nurse(nurseName, nurseId, nurseBasicSalary, nurseOvertimePay);

    MedicalStaff* staffPointer;

    cout << fixed << setprecision(2);

    cout << "\n===== DOCTOR DETAILS =====\n";
    staffPointer = &doctor;
    staffPointer->displayDetails();
    cout << "Salary     : Ksh " << staffPointer->calculateSalary() << '\n';

    cout << "\n===== NURSE DETAILS =====\n";
    staffPointer = &nurse;
    staffPointer->displayDetails();
    cout << "Salary     : Ksh " << staffPointer->calculateSalary() << '\n';

    return 0;
}
