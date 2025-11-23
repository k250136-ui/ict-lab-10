#include <iostream>
using namespace std;

class Attendance {
private:
    string clockIn;
    string clockOut;
    bool clockInSet = false;
    bool clockOutSet = false;

public:
    void setClockIn(string inTime) {
        if (!clockInSet) {
            clockIn = inTime;
            clockInSet = true;
        } else {
            cout << "Clock-in time already set! Cannot modify.\n";
        }
    }

    void setClockOut(string outTime) {
        if (!clockOutSet) {
            clockOut = outTime;
            clockOutSet = true;
        } else {
            cout << "Clock-out time already set! Cannot modify.\n";
        }
    }

    string getClockIn() {
        return clockIn;
    }

    string getClockOut() {
        return clockOut;
    }
};

int main() {
    Attendance emp1;

    emp1.setClockIn("09:00 AM");
    emp1.setClockOut("05:30 PM");

    emp1.setClockIn("10:00 AM");
    emp1.setClockOut("06:00 PM");

    cout << "Employee Attendance Record:" << endl;
    cout << "Clock-In Time: " << emp1.getClockIn() << "\n";
    cout << "Clock-Out Time: " << emp1.getClockOut() << "\n";

    return 0;
}