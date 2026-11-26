#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string brand;
    int year;
public:
    void inputVehicle() {
        cout << "Enter brand: ";
        getline(cin, brand);
        cout << "Enter year of manufacture: ";
        cin >> year;
    }
    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of manufacture: " << year << endl;
    }
};

class Car : public Vehicle {
private:
    int doors;
    double engineCapacity;
public:
    void inputCar() {
        inputVehicle();
        cout << "Enter number of doors: ";
        cin >> doors;
        cout << "Enter engine capacity (cc): ";
        cin >> engineCapacity;
    }
    void displayCar() {
        displayVehicle();
        cout << "Number of doors: " << doors << endl;
        cout << "Engine capacity: " << engineCapacity << " cc" << endl;
    }
};

int main() {
    Car c;
    c.inputCar();
    cout << "\n--- Car Details ---" << endl;
    c.displayCar();
    return 0;
}
