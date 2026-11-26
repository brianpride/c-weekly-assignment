#include <iostream>
using namespace std;

class Payment {
public:
    // Cash payment
    void processPayment(int amount) {
        cout << "Cash payment. Final amount: " << amount << endl;
    }
    // Card payment (amount + transaction fee)
    void processPayment(double amount, double fee) {
        cout << "Card payment. Final amount: " << amount + fee << endl;
    }
    // Mobile payment (amount + fee - discount)
    void processPayment(double amount, double fee, double discount) {
        cout << "Mobile payment. Final amount: " << amount + fee - discount << endl;
    }
};

int main() {
    Payment p;
    p.processPayment(1000);
    p.processPayment(1000.0, 25.5);
    p.processPayment(1000.0, 25.5, 50.0);
    return 0;
}
