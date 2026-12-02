#include <iostream>
using namespace std;

// 計算費波那契數列第 n 項 (F(0) = 0, F(1) = 1)，結果對 10^9 + 7 取餘數
int main() {
    const long long MOD = 1000000007;
    int n;
    while (cin >> n) {
        if (n < 0) {
            cout << "錯誤: n 不可為負數" << endl;
            continue;
        }
        long long a = 0, b = 1;
        for (int i = 0; i < n; i++) {
            long long temp = (a + b) % MOD;
            a = b;
            b = temp;
        }
        cout << a << endl;
    }
    return 0;
}
