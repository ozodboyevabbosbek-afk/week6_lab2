#include <iostream>
#include <string>
#include <sstream> // Required for stringstream to build the result string

using namespace std;

/**
 * Converts a duration in milliseconds to a string in the format "hours:minutes:seconds".
 *
 * @param millis The total duration in milliseconds.
 * @return A string representing the time duration.
 */
string convertMillis(long millis) {
    if (millis < 0) {
        return "0:0:0"; // Handle negative input gracefully
    }
    long totalSeconds = millis / 1000;
    long seconds = totalSeconds % 60;
    long minutes = (totalSeconds / 60) % 60;

    long hours = totalSeconds / 3600;
    stringstream result;
    result << hours << ":" << minutes << ":" << seconds;
    return result.str();
}
int main() {
    long milliseconds;
    cout << "Enter a long integer for milliseconds: ";
    if (!(cin >> milliseconds)) {
        cerr << "Invalid input." << endl;
        return 1;
    }
    string timeString = convertMillis(milliseconds);

    cout << "\nThe time in hours:minutes:seconds format is: " << timeString << endl;
    cout << "\n--- Verification ---" << endl;
    cout << "5500 ms -> " << convertMillis(5500) << " (Expected: 0:0:5)" << endl;
    cout << "100000 ms -> " << convertMillis(100000) << " (Expected: 0:1:40)" << endl;
    cout << "555550000 ms -> " << convertMillis(555550000) << " (Expected: 154:19:10)" << endl;

    return 0;
}// got help chatgpt