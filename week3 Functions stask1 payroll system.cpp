//payroll system
//ct101/g/26670/25

#include <iostream>
#include <string>
using namespace std;

string name;
double basicSalary, overtimeHours, ratePerHour, overtimePay, netSalary;

void getEmployeeDetails() {
    cout << "Enter employee name: ";
    getline(cin, name);
    cout << "Enter basic salary: ";
    cin >> basicSalary;
    cout << "Enter overtime hours: ";
    cin >> overtimeHours;
    cout << "Enter rate per hour: ";
    cin >> ratePerHour;
}

void calculateOvertimePay() {
    overtimePay = overtimeHours * ratePerHour;
}

void calculateNetSalary() {
    netSalary = basicSalary + overtimePay;
}

void displayPayslip() {
    cout << "\n------- PAYSLIP -------" << endl;
    cout << "Employee: " << name << endl;
    cout << "Basic Salary: " << basicSalary << endl;
    cout << "Overtime Hours: " << overtimeHours << endl;
    cout << "Overtime Pay: " << overtimePay << endl;
    cout << "Net Salary: " << netSalary << endl;
    cout << "-----------------------" << endl;
}

int main() {
    getEmployeeDetails();
    calculateOvertimePay();
    calculateNetSalary();
    displayPayslip();
    return 0;
}
