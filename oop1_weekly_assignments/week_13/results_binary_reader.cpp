#include <fstream>
#include <iostream>

using namespace std;

struct StudentResult {
    char name[50];
    char registrationNumber[30];
    double totalMarks;
};

int main() {
    ifstream inputFile("results.dat", ios::binary);

    if (!inputFile) {
        cout << "Error: results.dat was not found.\n";
        cout << "Create the binary file first, then run this program again.\n";
        return 1;
    }

    StudentResult student;

    cout << "===== STUDENT RESULTS =====\n";

    while (inputFile.read(reinterpret_cast<char*>(&student), sizeof(StudentResult))) {
        cout << "Name : " << student.name << '\n';
        cout << "Marks: " << student.totalMarks << "\n\n";
    }

    inputFile.close();

    return 0;
}
