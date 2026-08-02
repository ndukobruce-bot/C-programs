#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string bookTitle;

    cout << "Enter borrowed book title: ";
    getline(cin, bookTitle);

    ofstream outputFile("borrowed_books.txt", ios::app);

    if (!outputFile) {
        cout << "Error: Could not open borrowed_books.txt for writing.\n";
        return 1;
    }

    outputFile << bookTitle << '\n';
    outputFile.close();

    cout << "Book title stored successfully in borrowed_books.txt.\n";

    return 0;
}
