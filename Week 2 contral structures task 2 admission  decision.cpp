// admission decision
//ct101/g/26670/25
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;
    double score;

    cout << "Enter student name: ";
    getline(cin, name);
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter exam score: ";
    cin >> score;
 	cout<<"================="<<endl;

    cout << "\nStudent: " << name << endl;
    if (age >= 18) {
        if (score >= 50)
            cout << "Admitted" << endl;
        else
            cout << "Not Admitted: Low Score" << endl;
    } else {
        cout << "Not Admitted: Underage" << endl;
    }
    	cout<<"================="<<endl;
    return 0;
}
