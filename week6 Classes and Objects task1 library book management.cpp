// library book management system
//ct101/g/26670/25


#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author;
    int copies;
public:
    void inputDetails() {
        cout << "Enter book title: ";
        getline(cin, title);
        cout << "Enter author: ";
        getline(cin, author);
        cout << "Enter number of copies: ";
        cin >> copies;
    }
    void borrowBook() {
        if (copies > 0) {
            copies--;
            cout << "Book borrowed successfully." << endl;
        } else {
            cout << "No copies available." << endl;
        }
    }
    void displayDetails() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Copies available: " << copies << endl;
    }
};

int main() {
    Book b;
    b.inputDetails();
    b.borrowBook();
    cout << "Updated Book Details " << endl;
 		cout<<"================="<<endl;
    b.displayDetails();
 	cout<<"================="<<endl;
    return 0;
}
