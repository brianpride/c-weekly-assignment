#include <iostream>
#include <string>
using namespace std;

int main() {
    const string storedUser = "admin";
    const string storedPass = "1234";
    string user, pass;

    do {
        cout << "Enter username: ";
        cin >> user;
        cout << "Enter password: ";
        cin >> pass;

        if (user == storedUser && pass == storedPass)
            cout << "Access Granted" << endl;
        else
            cout << "Incorrect credentials, try again" << endl;

    } while (user != storedUser || pass != storedPass);

    return 0;
}
