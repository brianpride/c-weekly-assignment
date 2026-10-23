// driving test results

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    double theory, practical, average;

    cout << "Enter student name: ";
    getline(cin, name);
    cout << "Enter theory test marks: ";
    cin >> theory;
    cout << "Enter practical test marks: ";
    cin >> practical;

    average = (theory + practical) / 2;

    cout << "\n--- Driving Test Result ---" << endl;
    	cout<<"================="<<endl;
    cout << "Student: " << name << endl;
    cout << "Theory marks: " << theory << endl;
    cout << "Practical marks: " << practical << endl;
    cout << "Average score: " << average << endl;
    	cout<<"================="<<endl;
    cout << "Result: " << (average >= 50 ? "Passed" : "Failed") << endl;
    return 0;
}
