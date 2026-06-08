#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentName;
    double theoryMarks;
    double practicalMarks;

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter theory test marks: ";
    cin >> theoryMarks;

    cout << "Enter practical test marks: ";
    cin >> practicalMarks;

    double averageScore = (theoryMarks + practicalMarks) / 2.0;
    string result = averageScore >= 50.0 ? "Passed" : "Failed";

    cout << fixed << setprecision(2);
    cout << "\n===== DRIVING TEST RESULT =====\n";
    cout << "Student Name    : " << studentName << '\n';
    cout << "Theory Marks    : " << theoryMarks << '\n';
    cout << "Practical Marks : " << practicalMarks << '\n';
    cout << "Average Score   : " << averageScore << '\n';
    cout << "Result          : " << result << '\n';

    return 0;
}
