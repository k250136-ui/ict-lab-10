#include <iostream>
using namespace std;

class Passenger {
public:
    string name;

private:
    int age;
    string seatNumber;

public:
    void setAge(int a) {
        if (a >= 1 && a <= 120) {
            age = a;
            cout << "Age updated successfully.\n";
        } else {
            cout << "Invalid age! Must be between 1 and 120.\n";
        }
    }

    void setSeatNumber(string seat) {
        if (seat.length() >= 2) {
            int lastIndex = seat.length() - 1;

            if (isalpha(seat[lastIndex])) {
                bool allDigits = true;
                for (int i = 0; i < lastIndex; i++) {
                    if (!isdigit(seat[i])) {
                        allDigits = false;
                        break;
                    }
                }

                if (allDigits) {
                    seatNumber = seat;
                    cout << "Seat number updated successfully.\n";
                    return;
                }
            }
        }
        cout << "Invalid seat number format! Example: 12A, 6C, 3B\n";
    }

    int getAge() {
        return age;
    }

    string getSeatNumber() {
        return seatNumber;
    }
};

int main() {
    Passenger p;
    p.name = "Ahmed Khan";
    p.setAge(25);
    p.setSeatNumber("12A");
    p.setAge(150);
    p.setSeatNumber("A12");   
    p.setSeatNumber("12");    
    cout << "\nPassenger Details:\n";
    cout << "Name: " << p.name << "\n";
    cout << "Age: " << p.getAge() << "\n";
    cout << "Seat Number: " << p.getSeatNumber() << "\n";

    return 0;
}
