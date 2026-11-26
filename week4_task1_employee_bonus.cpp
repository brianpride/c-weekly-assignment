#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    double salary, bonus, total;

    for (int i = 1; i <= 5; i++) {
        cout << "\nEmployee " << i << endl;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter basic salary: ";
        cin >> salary;

        bonus = 0.05 * salary;
        total = salary + bonus;

        cout << "--- Report ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Basic Salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << total << endl;
    }
    return 0;
}
