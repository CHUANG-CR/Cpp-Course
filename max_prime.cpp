#include <iostream>
using namespace std;

bool isPrime(long long x) {
    if (x < 2) {
        return false;
    }
    for (long long j = 2; j <= x / j; j++) {
        if (x % j == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long n;
    while (cin >> n) {
        bool found = false;
        for (long long i = n - 1; i >= 2; i--) {
            if (isPrime(i)) {
                cout << i << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "不存在小於 " << n << " 的質數" << endl;
        }
    }
    return 0;
}
