#include <iostream>
#include <string>

using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter age: ";
        cin >> age;
        cin.ignore();
    }

    void displayPerson() const {
        cout << "Name : " << name << '\n';
        cout << "Age  : " << age << '\n';
    }
};

class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    void inputStudent() {
        inputPerson();

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter class: ";
        getline(cin, studentClass);
    }

    void displayStudent() const {
        cout << "\n===== STUDENT DETAILS =====\n";
        displayPerson();
        cout << "Admission Number: " << admissionNumber << '\n';
        cout << "Class           : " << studentClass << '\n';
    }
};

int main() {
    Student student;

    student.inputStudent();
    student.displayStudent();

    return 0;
}
