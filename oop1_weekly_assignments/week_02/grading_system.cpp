#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentName;
    int marks;
    char grade;

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter exam marks: ";
    cin >> marks;

    if (marks >= 70 && marks <= 100) {
        grade = 'A';
    } else if (marks >= 60 && marks <= 69) {
        grade = 'B';
    } else if (marks >= 50 && marks <= 59) {
        grade = 'C';
    } else if (marks >= 40 && marks <= 49) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    cout << "\n===== STUDENT GRADE =====\n";
    cout << "Student Name : " << studentName << '\n';
    cout << "Marks        : " << marks << '\n';
    cout << "Grade        : " << grade << '\n';

    return 0;
}
