#include <iostream>
using namespace std;

int main() {
    long long a, b;
    while (true) {
        cout << "請輸入兩個數字 (輸入 0 0 結束): ";
        if (!(cin >> a >> b) || (a == 0 && b == 0)) {
            break;
        }
        cout << "兩數相減的結果為: " << a - b << endl;
    }
    return 0;
}
