//fee security system
//ct101/g/26670/25

#include <iostream>
#include <string>
using namespace std;

class Student {
private:   
    string name;
    int admissionNo;
    double feeBalance;
public:
    void inputStudentData() {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter admission number: ";
        cin >> admissionNo;
        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }
    void makePayment(double amount) {
        if (amount > 0 && amount <= feeBalance)
            feeBalance -= amount;
        else
            cout << "Invalid payment amount." << endl;
    }
    void displayStatus() {
        cout << "Name: " << name << endl;
        cout << "Admission No: " << admissionNo << endl;
        cout << "Remaining balance: " << feeBalance << endl;
    }
};

int main() {
    Student s;
    double payment;
    s.inputStudentData();
    cout << "Enter payment amount: ";
    cin >> payment;
    s.makePayment(payment);
    cout << "\n--- Updated Status ---" << endl;
    	cout<<"================="<<endl;
    s.displayStatus();
    	cout<<"================="<<endl;
    return 0;
}
