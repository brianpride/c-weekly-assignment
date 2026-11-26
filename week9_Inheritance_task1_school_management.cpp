#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void inputPerson() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore();
    }
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    int admissionNumber;
    string studentClass;
public:
    void inputStudent() {
        inputPerson();
        cout << "Enter admission number: ";
        cin >> admissionNumber;
        cin.ignore();
        cout << "Enter class: ";
        getline(cin, studentClass);
    }
    void displayStudent() {
        displayPerson();
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }
};

int main() {
    Student s;
    s.inputStudent();
    cout << "\n--- Student Details ---" << endl;
    s.displayStudent();
    return 0;
}
