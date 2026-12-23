/*
 * TEMPLATE CHUẨN: TỔNG TIỀN TỐ 2 CHIỀU (2D PREFIX SUM)
 * Minh họa theo bài: CSES 1652 - Forest Queries (Slide 15 - Buổi 6)
 * Độ phức tạp: O(n^2 + q) -> Dựng bảng ~n^2 phép tính, mỗi truy vấn đúng 4 phép cộng/trừ.
 *
 * Cách tùy biến cho bài toán bảng số tổng quát:
 * - Nếu tổng có thể vượt 2 * 10^9: đổi `vector<vector<int>>` thành `vector<vector<long long>>`.
 * - Nếu đề cho bảng số `a[i][j]` thay vì ký tự '*': thay `(s[j - 1] == '*')` bằng `a[i][j]`.
 */

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    // Bước 1: Tạo bảng tiền tố kích thước (n + 1) x (n + 1), hàng 0 và cột 0 đều bằng 0
    // pre[i][j] = tổng số cây '*' trong hình chữ nhật từ góc (1, 1) đến ô (i, j)
    vector<vector<int>> pre(n + 1, vector<int>(n + 1, 0));

    // Bước 2: Đọc từng hàng của khu rừng và dựng bảng pre
    for (int i = 1; i <= n; i++) {
        string s;
        cin >> s; // Chuỗi s có độ dài n, đánh chỉ số từ 0 đến n - 1
        for (int j = 1; j <= n; j++) {
            // Lưu ý: cột j (tính từ 1) tương ứng với ký tự s[j - 1] (tính từ 0)
            // (s[j - 1] == '*') trả về 1 nếu có cây '*', ngược lại trả về 0
            pre[i][j] = pre[i - 1][j]
                      + pre[i][j - 1]
                      - pre[i - 1][j - 1]
                      + (s[j - 1] == '*');
        }
    }

    // Bước 3: Trả lời q truy vấn đếm số cây trong hình chữ nhật (y1, x1) -> (y2, x2)
    while (q--) {
        int y1, x1, y2, x2;
        // Bẫy hay gặp: đề Forest Queries cho y (hàng) trước, x (cột) sau
        cin >> y1 >> x1 >> y2 >> x2;

        // Công thức: Cả hình lớn - Dải trên - Dải trái + Góc trên trái (bị trừ 2 lần)
        int ans = pre[y2][x2]
                - pre[y1 - 1][x2]
                - pre[y2][x1 - 1]
                + pre[y1 - 1][x1 - 1];

        cout << ans << '\n';
    }

    return 0;
}

