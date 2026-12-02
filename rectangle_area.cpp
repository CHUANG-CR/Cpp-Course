#include <iostream>
using namespace std;

int main() {
    double l, w;
    while (true) {
        cout << "長 L (輸入 0 結束): ";
        if (!(cin >> l) || l == 0.0) {
            break;
        }
        if (l < 0.0) {
            cout << "錯誤: 長度不可為負數" << endl;
            continue;
        }
        cout << "寬 W: ";
        if (!(cin >> w)) {
            break;
        }
        if (w < 0.0) {
            cout << "錯誤: 寬度不可為負數" << endl;
            continue;
        }
        cout << "面積 A = " << l * w << endl;
    }
    return 0;
}
