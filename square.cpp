#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    double f;
    while (true) {
        cout << "請輸入小數 (輸入 0 結束): ";
        if (!(cin >> f) || f == 0.0) {
            break;
        }
        cout << "平方: " << fixed << setprecision(6) << f * f << endl;
    }
    return 0;
}
