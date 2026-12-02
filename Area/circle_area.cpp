#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14;
    double r;
    while (true) {
        cout << "輸入半徑 (輸入 0 結束): ";
        if (!(cin >> r) || r == 0.0) {
            break;
        }
        if (r < 0.0) {
            cout << "錯誤: 半徑不可為負數" << endl;
            continue;
        }
        cout << "面積 A = " << r * r * PI << endl;
    }
    return 0;
}
