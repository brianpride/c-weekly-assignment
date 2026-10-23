//student fee management system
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
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter admission number: ";
        cin >> admissionNo;
        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }
    void makePayment(double amount) {
        feeBalance -= amount;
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
    s.inputStudent();
    cout << "Enter payment amount: ";
    cin >> payment;
    s.makePayment(payment);
    cout << "Updated Fee Status " << endl;
 	cout<<"================="<<endl;
    s.displayStatus();
 	cout<<"================="<<endl;
    return 0;
}
