#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Test different values
    int a = 5, b = 7, c = 11;
    
    cout << "Testing a=" << a << ", b=" << b << ", c=" << c << endl;
    
    int max_k = min({a, b, c});
    for (int k = 0; k < max_k; k++) {
        long long T = k * (1 + a + (long long)a * b);
        long long sec = T % a;
        long long minval = (T / a) % b;
        long long hour = (T / (a * b)) % c;
        
        cout << "k=" << k << ": T=" << T << ", sec=" << sec << ", min=" << minval << ", hour=" << hour;
        if (sec == k && minval == k && hour == k) {
            cout << " OK";
        } else {
            cout << " FAIL";
        }
        cout << endl;
    }
    
    return 0;
}
