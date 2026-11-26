#include <iostream>
#include <string>
using namespace std;

class MedicalStaff {
protected:
    string name;
    int id;
public:
    MedicalStaff(string n, int i) : name(n), id(i) {}
    virtual double calculateSalary() = 0;   // pure virtual
    void displayDetails() {
        cout << "Name: " << name << ", ID: " << id << endl;
    }
    virtual ~MedicalStaff() {}
};

class Doctor : public MedicalStaff {
    double basic, allowance;
public:
    Doctor(string n, int i, double b, double a)
        : MedicalStaff(n, i), basic(b), allowance(a) {}
    double calculateSalary() { return basic + allowance; }
};

class Nurse : public MedicalStaff {
    double basic, overtime;
public:
    Nurse(string n, int i, double b, double o)
        : MedicalStaff(n, i), basic(b), overtime(o) {}
    double calculateSalary() { return basic + overtime; }
};

int main() {
    Doctor d("Dr. Brown", 1, 5000, 1500);
    Nurse n("Mary", 2, 2500, 400);

    MedicalStaff* staff;

    staff = &d;
    staff->displayDetails();
    cout << "Salary: " << staff->calculateSalary() << endl;

    staff = &n;
    staff->displayDetails();
    cout << "Salary: " << staff->calculateSalary() << endl;
    return 0;
}
