#include <iostream>
using namespace std;

int main() {
    const int n = 3;

    // Bảng gốc 3x3 (đánh số từ 1 để hàng 0 và cột 0 tự động bằng 0)
    int a[4][4] = {
        {0, 0, 0, 0},
        {0, 1, 2, 3},
        {0, 4, 5, 6},
        {0, 7, 8, 9}
    };

    // Bảng tổng tiền tố 2 chiều pre[i][j] = tổng hình chữ nhật (1,1) -> (i,j)
    long long pre[4][4] = {};

    // Công thức: trên + trái - phần chồng + ô mới
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            pre[i][j] = pre[i - 1][j]
                      + pre[i][j - 1]
                      - pre[i - 1][j - 1]
                      + a[i][j];
        }
    }

    // In ma trận kết quả 3x3 (kiểm nhanh: pre[3][3] = 45 = 1 + 2 + ... + 9)
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << pre[i][j] << (j < n ? ' ' : '\n');
        }
    }

    return 0;
}

