#include <iostream>
using namespace std;

int main() {
    // Test a=3, b=3, c=3, k=1
    long long a = 3, b = 3, c = 3;
    long long k = 1;
    long long T = k * (1 + a + a * b);
    
    cout << "T = " << T << endl;
    cout << "sec = " << (T % a) << endl;
    cout << "min = " << ((T / a) % b) << endl;
    cout << "hour = " << ((T / (a * b)) % c) << endl;
    
    return 0;
}
