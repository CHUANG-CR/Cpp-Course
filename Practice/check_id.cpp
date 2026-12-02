#include <cctype>
#include <iostream>
#include <string>
using namespace std;

// 將台灣身分證開頭英文字母轉換為對應的兩位數字代碼
int getLetterCode(char ch) {
    switch (toupper(static_cast<unsigned char>(ch))) {
        case 'A': return 10; case 'B': return 11; case 'C': return 12; case 'D': return 13;
        case 'E': return 14; case 'F': return 15; case 'G': return 16; case 'H': return 17;
        case 'J': return 18; case 'K': return 19; case 'L': return 20; case 'M': return 21;
        case 'N': return 22; case 'P': return 23; case 'Q': return 24; case 'R': return 25;
        case 'S': return 26; case 'T': return 27; case 'U': return 28; case 'V': return 29;
        case 'X': return 30; case 'Y': return 31; case 'W': return 32; case 'Z': return 33;
        case 'I': return 34; case 'O': return 35;
        default: return -1;
    }
}

// 驗證台灣國民身分證字號是否合法
bool validateID(const string& id) {
    if (id.length() != 10) {
        return false;
    }

    int code = getLetterCode(id[0]);
    if (code == -1) {
        return false;
    }

    // 第 2 碼為性別碼，國民身分證僅允許 '1' (男) 或 '2' (女)
    if (id[1] != '1' && id[1] != '2') {
        return false;
    }

    // 後 9 碼必須皆為數字
    for (int i = 1; i < 10; i++) {
        if (!isdigit(static_cast<unsigned char>(id[i]))) {
            return false;
        }
    }

    int n1 = code / 10;  // 字母代碼十位數
    int n2 = code % 10;  // 字母代碼個位數

    const int weights[11] = {1, 9, 8, 7, 6, 5, 4, 3, 2, 1, 1};
    int sum = n1 * weights[0] + n2 * weights[1];

    for (int i = 1; i < 10; i++) {
        int digit = id[i] - '0';
        sum += digit * weights[i + 1];
    }

    return (sum % 10) == 0;
}

int main() {
    string id;
    while (cin >> id) {
        if (validateID(id)) {
            cout << id << " 合法" << endl;
        } else {
            cout << id << " 不合法" << endl;
        }
    }
    return 0;
}

/*
 * 台灣身分證字號驗證規則:
 * 1. 長度須為 10 碼：第 1 碼為英文字母，第 2 碼為性別碼 (1 或 2)，後 8 碼為數字。
 * 2. 首碼英文字母依對照表轉為兩位數字 (A=10, ..., I=34, O=35, W=32, X=30, Y=31, Z=33)。
 * 3. 加權總和 = (字母十位數 × 1) + (字母個位數 × 9)
 *             + (第1位數字 × 8) + (第2位數字 × 7) + ... + (第8位數字 × 1) + (檢查碼 × 1)
 * 4. 總和 % 10 == 0 則為合法。
 */
