#include <iostream>
using namespace std;

bool isPrime(long long n) {
    if (n < 2) {
        return false;
    }
    for (long long j = 2; j <= n / j; j++) {
        if (n % j == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long n;
    while (cin >> n) {
        cout << (isPrime(n) ? "Yes" : "No") << endl;
    }
    return 0;
}
