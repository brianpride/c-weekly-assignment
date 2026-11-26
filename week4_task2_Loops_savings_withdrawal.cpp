#include <iostream>
using namespace std;

int main() {
    double balance = 1000, amount;

    while (balance > 0) {
        cout << "Balance: " << balance << endl;
        cout << "Enter withdrawal amount: ";
        cin >> amount;

        if (amount > balance) {
            cout << "Insufficient balance. Stopping." << endl;
            break;
        }

        balance -= amount;
        cout << "Remaining balance: " << balance << endl;
    }

    if (balance == 0)
        cout << "Balance is zero. Session ended." << endl;

    return 0;
}
