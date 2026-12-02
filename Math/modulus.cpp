#include <iostream>
using namespace std;

int main() {
    long long a, b;
    while (true) {
        cout << "請輸入兩個整數 (輸入 0 0 結束): ";
        if (!(cin >> a >> b) || (a == 0 && b == 0)) {
            break;
        }
        if (b == 0) {
            cout << "錯誤: 除數不可為 0" << endl;
            continue;
        }
        cout << "兩數相除的餘數為: " << a % b << endl;
    }
    return 0;
}
