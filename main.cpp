#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;

    // Current time in seconds
    long long current_seconds = d + e * a + f * a * b;

    // Total seconds in a day
    long long total_seconds = a * b * c;

    // Find next time when hour = minute = second
    for (long long s = 1; s <= total_seconds; s++) {
        long long time_seconds = (current_seconds + s) % total_seconds;

        // Calculate hour, minute, second values
        long long sec = time_seconds % a;
        long long min = (time_seconds / a) % b;
        long long hour = (time_seconds / (a * b)) % c;

        // Check if they are all equal
        if (sec == min && min == hour) {
            cout << s << endl;
            return 0;
        }
    }

    // Should not reach here based on problem constraints
    return 0;
}
