#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string title;
    char again;

    // ios::app keeps existing records
    ofstream file("borrowed_books.txt", ios::app);
    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    do {
        cout << "Enter book title: ";
        getline(cin, title);
        file << title << endl;
        cout << "Title stored successfully." << endl;

        cout << "Add another? (y/n): ";
        cin >> again;
        cin.ignore();
    } while (again == 'y' || again == 'Y');

    file.close();
    return 0;
}
