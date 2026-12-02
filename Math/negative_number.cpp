#include <iostream>
using namespace std;

int main() {
    long long num;
    while (true) {
        cout << "請輸入數字 (輸入 0 結束): ";
        if (!(cin >> num) || num == 0) {
            break;
        }
        cout << "此數的負數為: " << -num << endl;
    }
    return 0;
}
