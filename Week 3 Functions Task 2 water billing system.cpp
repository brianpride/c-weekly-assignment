// water billing system

#include <iostream>
#include <string>
using namespace std;

const double RATE_PER_UNIT = 2.5;

string name;
int units;
double bill, discount, finalBill;

void getCustomerDetails() {
    cout << "Enter customer name: ";
    getline(cin, name);
    cout << "Enter units consumed: ";
    cin >> units;
}

void calculateBill() {
    bill = units * RATE_PER_UNIT;
}

void applyDiscount() {
    discount = 0;
    if (units > 100)
        discount = bill * 0.10;
    finalBill = bill - discount;
}

void displayBill() {
	
	cout<<"================="<<endl;
    cout << "\n--- Water Bill ---" << endl;
    cout <<"================="<<endl;
    cout << "Customer: " << name << endl;
    cout << "Units consumed: " << units << endl;
    cout << "Total before discount: " << bill << endl;
    cout << "Discount: " << discount << endl;
    cout << "Final amount payable: " << finalBill << endl;
    	cout<<"================="<<endl;
    
}

int main() {
    getCustomerDetails();
    calculateBill();
    applyDiscount();
    displayBill();
    return 0;
}
