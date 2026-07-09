#include <iostream>
using namespace std;

class TimeConverter {
private:
    int hours, minutes, seconds;
    long totalSeconds;

public:
    // Convert seconds -> HH:MM:SS
    void secondsToTime(long totalSecs) {
        totalSeconds = totalSecs;
        hours = totalSeconds / 3600;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;
    }

    // Convert HH:MM:SS -> seconds
    void timeToSeconds(int h, int m, int s) {
        hours = h;
        minutes = m;
        seconds = s;
        totalSeconds = (h * 3600L) + (m * 60L) + s;
    }

    void displayTime() {
        cout << "HH:MM:SS => " << hours << ":"
             << (minutes < 10 ? "0" : "") << minutes << ":"
             << (seconds < 10 ? "0" : "") << seconds << endl;
    }

    void displaySeconds() {
        cout << "Total seconds: " << totalSeconds << endl;
    }
};

int main() {
    TimeConverter tc;
    int choice;

    do {
        cout << "\n----- Time Converter Menu -----\n";
        cout << "1. Convert Seconds to HH:MM:SS\n";
        cout << "2. Convert HH:MM:SS to Seconds\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                long totalSecs;
                cout << "Enter total seconds: ";
                cin >> totalSecs;
                tc.secondsToTime(totalSecs);
                tc.displayTime();
                break;
            }
            case 2: {
                int h, m, s;
                cout << "Enter hours: ";
                cin >> h;
                cout << "Enter minutes: ";
                cin >> m;
                cout << "Enter seconds: ";
                cin >> s;
                tc.timeToSeconds(h, m, s);
                tc.displaySeconds();
                break;
            }
            case 3:
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 3);

    return 0;
}
