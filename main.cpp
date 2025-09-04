#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

using namespace std;

int main() {
    int hour, min;
    cout << "Set alarm (HH MM): ";
    cin >> hour >> min;

    cout << "Alarm set for " << hour << ":" << min << endl;

    while(true) {
        // Get current time
        time_t now = time(0);
        tm *ltm = localtime(&now);

        if(ltm->tm_hour == hour && ltm->tm_min == min) {
            cout << "\nALARM! Time is " << hour << ":" << min << endl;
            break; // stop loop after alarm
        }

        // Wait for 1 second before checking again
        this_thread::sleep_for(chrono::seconds(1));
    }

    return 0;
}
