#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentName;
    int age;
    double examScore;
    string decision;

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter age: ";
    cin >> age;

    cout << "Enter exam score: ";
    cin >> examScore;

    if (age >= 18) {
        if (examScore >= 50) {
            decision = "Admitted";
        } else {
            decision = "Not Admitted: Low Score";
        }
    } else {
        decision = "Not Admitted: Underage";
    }

    cout << "\n===== ADMISSION DECISION =====\n";
    cout << "Student Name : " << studentName << '\n';
    cout << "Age          : " << age << '\n';
    cout << "Exam Score   : " << examScore << '\n';
    cout << "Decision     : " << decision << '\n';

    return 0;
}
