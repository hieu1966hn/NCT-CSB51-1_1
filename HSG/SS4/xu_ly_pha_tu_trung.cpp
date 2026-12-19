#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {4, 2, 5, 2, 3, 4, 1};
    
    // Bước 1: Sắp xếp vector tăng dần: 1, 2, 2, 3, 4, 4, 5
    sort(v.begin(), v.end());


    // Bước 2: Đẩy phần tử duy nhất lên đầu:
    auto last = unique(v.begin(), v.end()); // {1, 2, 3, 4, 5, 2, 4}
    cout << *last << '\n'; // muốn in last phải dùng toán tử tham chiếu *
    /// unique: Loại bỏ các phần tử trùng lặp đứng liền kề nhau, bằng cách dồn các phần tử duy nhất lên đầu dãy
    // => trả về iterator trỏ tới điểm kết thúc mới.
    // Lưu ý cần kiểm tra last != v.end() vì vector không có phần tử trùng nào, last trùng với v.end() => *v.end() gây lỗi vùng nhớ.

    // Bước 3: Xóa phần tử thừa vị trí 'last' đến hết -> {1, 2, 3, 4, 5}
    v.erase(last, v.end());

    for(int x:v)
        cout << x << " "; // 1 2 3 4 5
}