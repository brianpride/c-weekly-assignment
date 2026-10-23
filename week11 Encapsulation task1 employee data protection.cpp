//employee data protection system
//ct101/g/26670/25

#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    double basicSalary;
    double netSalary;
public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        getline(cin, name);
        cout << "Enter employee ID: ";
        cin >> id;
        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }
    void calculateSalary() {
        netSalary = basicSalary + 0.10 * basicSalary;
        	
    }
       
    void displayEmployeeDetails() {
    	
    	
 		
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Net Salary: " << netSalary << endl;
  	cout<<"================="<<endl;
    }
};

int main() {
    Employee emp;
    emp.setEmployeeDetails();
    emp.calculateSalary();
    emp.displayEmployeeDetails();
    return 0;
}
