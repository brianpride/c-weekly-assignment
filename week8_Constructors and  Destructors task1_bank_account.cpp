#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string holderName;
    int accountNumber;
    double balance;
public:
    BankAccount(string name, int accNo, double bal) {
        holderName = name;
        accountNumber = accNo;
        balance = bal;
        cout << "Account successfully created" << endl;
    }
    void displayAccount() {
        cout << "Account Holder: " << holderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
    ~BankAccount() {
        cout << "Account closed successfully" << endl;
    }
};

int main() {
    BankAccount acc("John Doe", 12345, 5000);
    acc.displayAccount();
    return 0;
}
