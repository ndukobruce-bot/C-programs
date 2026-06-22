#include <iostream>
#include <string>

using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int numberOfDaysBooked;

public:
    RoomBooking(const string& name, int room, int days)
        : guestName(name), roomNumber(room), numberOfDaysBooked(days) {
        cout << "Room booking confirmed\n";
    }

    void displayBooking() const {
        cout << "\n===== ROOM BOOKING DETAILS =====\n";
        cout << "Guest Name           : " << guestName << '\n';
        cout << "Room Number          : " << roomNumber << '\n';
        cout << "Number of Days Booked: " << numberOfDaysBooked << '\n';
    }

    ~RoomBooking() {
        cout << "\nBooking ended, room released\n";
    }
};

int main() {
    string guestName;
    int roomNumber;
    int numberOfDaysBooked;

    cout << "Enter guest name: ";
    getline(cin, guestName);

    cout << "Enter room number: ";
    cin >> roomNumber;

    cout << "Enter number of days booked: ";
    cin >> numberOfDaysBooked;

    RoomBooking booking(guestName, roomNumber, numberOfDaysBooked);
    booking.displayBooking();

    return 0;
}
