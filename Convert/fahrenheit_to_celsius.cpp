#include <iomanip>
#include <iostream>
using namespace std;

// 華氏溫度轉攝氏溫度: C = (F - 32) * 5 / 9
int main() {
    double f;
    while (cin >> f) {
        double c = (f - 32.0) * 5.0 / 9.0;
        cout << fixed << setprecision(6) << c << endl;
    }
    return 0;
}
