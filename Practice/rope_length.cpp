#include <iostream>
using namespace std;

// 繩子長 n 公尺，每天剪去一半，計算幾天後長度會短於 3 公尺
int main() {
    double n;
    while (cin >> n) {
        if (n <= 0.0) {
            cout << "錯誤: 繩子長度須大於 0" << endl;
            continue;
        }
        int days = 0;
        while (n >= 3.0) {
            n /= 2.0;
            days++;
        }
        cout << days << endl;
    }
    return 0;
}
