#include <iostream>
using namespace std;

class PatientMonitor {
private:
    int heartRate;
    int oxygenLevel;

public:
    void setHeartRate(int hr) {
        if (hr >= 30 && hr <= 180) {
            heartRate = hr;
            cout << "Heart rate updated.\n";
        } else {
            cout << "Invalid heart rate! Must be between 30 and 180.\n";
        }
    }

    void setOxygenLevel(int oxygen) {
        if (oxygen >= 50 && oxygen <= 100) {
            oxygenLevel = oxygen;
            cout << "Oxygen level updated.\n";
        } else {
            cout << "Invalid oxygen level! Must be between 50 and 100.\n";
        }
    }

    void showStatus() {
        cout << "\n--- Patient Status ---\n";
        cout << "Heart Rate: " << heartRate << endl;
        cout << "Oxygen Level: " << oxygenLevel << endl;

        if (oxygenLevel < 80) {
            cout << "Status: Critical Alert\n";
        }
        else if (heartRate < 40 || heartRate > 150) {
            cout << "Status: Abnormal Heart Rate\n";
        }
        else {
            cout << "Status: Stable\n";
        }
    }
};

int main() {
    PatientMonitor p;

    p.setHeartRate(95);
    p.setOxygenLevel(85);

    p.setHeartRate(200);
    p.setOxygenLevel(40);

    p.showStatus();

    return 0;
}