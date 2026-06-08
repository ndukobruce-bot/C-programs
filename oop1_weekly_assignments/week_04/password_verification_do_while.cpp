#include <iostream>
#include <string>

using namespace std;

int main() {
    const string correctUsername = "admin";
    const string correctPassword = "oop123";

    string username;
    string password;

    do {
        cout << "Enter username: ";
        cin >> username;

        cout << "Enter password: ";
        cin >> password;

        if (username == correctUsername && password == correctPassword) {
            cout << "Access Granted\n";
            break;
        }

        cout << "Incorrect credentials, try again\n\n";
    } while (true);

    return 0;
}
