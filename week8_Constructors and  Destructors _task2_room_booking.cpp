#include <iostream>
#include <string>
using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int days;
public:
    RoomBooking(string name, int room, int d) {
        guestName = name;
        roomNumber = room;
        days = d;
        cout << "Room booking confirmed" << endl;
    }
    void displayBooking() {
        cout << "Guest: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Days booked: " << days << endl;
    }
    ~RoomBooking() {
        cout << "Booking ended, room released" << endl;
    }
};

int main() {
    RoomBooking booking("Jane Smith", 101, 3);
    booking.displayBooking();
    return 0;
}
