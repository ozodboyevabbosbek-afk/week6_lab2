#include <iostream>
#include <ctime>    // For time(), localtime(), and struct tm
#include <cstdio>   // For snprintf or ctime formatting functions

using namespace std;

int main() {
    // 1. Get the current time in seconds since the epoch
    time_t now = time(0);

    // 2. Convert the time_t value to a local time structure (struct tm)
    // The result is a pointer to a static struct, so we store it.
    tm* localTime = localtime(&now);

    // Check for errors (though localtime rarely fails on modern systems)
    if (localTime == nullptr) {
        cerr << "Error: Could not retrieve local time." << endl;
        return 1;
    }

    // 3. Define the desired output format string for strftime:
    // %B: Full month name (e.g., November)
    // %d: Day of the month (01-31)
    // %Y: Year with century
    // %H: Hour (00-23)
    // %M: Minute (00-59)
    // %S: Second (00-59)
    const char* format = "%B %d, %Y %H:%M:%S";

    // 4. Use strftime to format the time into a char array
    // We need a buffer to store the resulting string.
    const int BUFFER_SIZE = 80;
    char buffer[BUFFER_SIZE];

    size_t written = strftime(buffer, BUFFER_SIZE, format, localTime);


    if (written == 0) {
        cerr << "Error: Could not format the date and time." << endl;
        return 1;
    }
    cout << "Current date and time is " << buffer << endl;

    return 0;
}