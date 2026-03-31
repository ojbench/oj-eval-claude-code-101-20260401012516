#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;

    // Current time in seconds
    long long current_seconds = d + e * a + f * a * b;

    // Total seconds in a day
    long long total_seconds = a * b * c;

    long long min_seconds = total_seconds;

    // For h = m = s = k, we need to find T such that:
    // T % a = k
    // (T / a) % b = k
    // (T / (a*b)) % c = k

    // This means: T = k + k*a + k*a*b = k * (1 + a + a*b)

    // Iterate through possible values of k
    long long max_k = min({a, b, c});

    for (long long k = 0; k < max_k; k++) {
        long long T = k * (1 + a + a * b);

        // Handle case where T wraps around multiple days
        T = T % total_seconds;

        // We need T > current_seconds (or T in the next day)
        if (T > current_seconds) {
            min_seconds = min(min_seconds, T - current_seconds);
        } else {
            // Try next day
            long long next_T = T + total_seconds;
            min_seconds = min(min_seconds, next_T - current_seconds);
        }
    }

    cout << min_seconds << endl;
    return 0;
}
