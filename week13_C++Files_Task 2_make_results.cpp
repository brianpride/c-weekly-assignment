// Run this FIRST to create a sample results.dat for week13_q2.cpp
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

struct Student {
    char name[50];
    char regNo[20];
    float marks;
};

int main() {
    Student list[3];
    strcpy(list[0].name, "Amina Hassan"); strcpy(list[0].regNo, "CS/001/2024"); list[0].marks = 78.5f;
    strcpy(list[1].name, "John Mwangi");  strcpy(list[1].regNo, "CS/002/2024"); list[1].marks = 64.0f;
    strcpy(list[2].name, "Faith Achieng"); strcpy(list[2].regNo, "CS/003/2024"); list[2].marks = 91.25f;

    ofstream file("results.dat", ios::binary);
    for (int i = 0; i < 3; i++)
        file.write(reinterpret_cast<char*>(&list[i]), sizeof(Student));
    file.close();

    cout << "results.dat created.\n";
    cout << "Press Enter to exit...";
    cin.get();
    return 0;
}
