#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    ifstream file("sales.txt");

    // If sales.txt is missing, create a sample one so the program can run
    if (!file) {
        cout << "sales.txt not found. Creating a sample file..." << endl;
        ofstream out("sales.txt");
        if (!out) {
            cout << "Error: cannot create sales.txt in this folder." << endl;
            cout << "Press Enter to exit...";
            cin.get();
            return 1;
        }
        out << "1500.50\n320.00\n89.75\n2400.00\n";
        out.close();
        file.open("sales.txt");
        if (!file) {
            cout << "Error opening sales.txt" << endl;
            cout << "Press Enter to exit...";
            cin.get();
            return 1;
        }
    }

    double amount, total = 0;
    int count = 0;

    // Read every transaction and add it to the total
    while (file >> amount) {
        cout << "Transaction " << ++count << ": " << fixed << setprecision(2) << amount << endl;
        total += amount;
    }

    file.close(); // file properly closed after reading

    cout << "\nTotal sales for the day: " << fixed << setprecision(2) << total << endl;

    cout << "\nPress Enter to exit...";
    cin.get();
    return 0;
}
