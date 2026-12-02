#include <iostream>
using namespace std;

int main() {
    const double EXCHANGE_RATE = 30.0;
    double usd;
    while (true) {
        cout << "美金 (輸入 0 結束): ";
        if (!(cin >> usd) || usd == 0.0) {
            break;
        }
        if (usd < 0.0) {
            cout << "錯誤: 金額不可為負數" << endl;
            continue;
        }
        cout << "= " << usd * EXCHANGE_RATE << " 台幣" << endl;
    }
    return 0;
}
