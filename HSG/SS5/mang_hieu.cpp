#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <chrono> // Thư viện dùng để bấm giờ đo tốc độ chạy 
using namespace std;
using namespace std::chrono;


int main(){
    int n = 10; // chiếc cốc
    int q = 10; // lượt yêu cầu rót nước

    // Dữ liệu giả lập: mỗi lượt rót 5ml vào đoạn [1, 100000]
    // Viết tắt nhanh tạo 3 mảng giống hệt nhau, mỗi màng có q phần tử và đều mang sẵn 1 giá trị mặc định
    // không mát công ngồi gõ tay nhập 100,000 dòng dữ liệu từ bàn phím. 
    vector<int> L(q, 1), R(1, n), X(q, 5);

    //// Cách 1: rót tay từng cốc O(Q * N)
    vector<long long> coc_thuong(n + 1, 0);

    auto start1 = high_resolution_clock::now(); // Bắt đầu bấm giờ

    for(int k = 0; k < q; k++){
        // Phải chạy vòng lặp đi qua từng chiếc cốc từ L[k] đến R[k]
        for (int i = L[k]; i <= R[k]; i++){
            coc_thuong[i] += X[k];
        }
    }

    auto stop1 = high_resolution_clock::now(); // Dừng bấm giờ => tổng thời gian chạy?
    auto time1 = duration_cast<milliseconds>(stop1 - start1);
    cout << "1. Cách thông thường (Rót tay): " << time1.count() << " ms\n";


    //// Cách 2: Dùng mảng hiệu (Lắp van đầu/ cuối - 0(Q + N))
    vector<long long> van(n + 2, 0); // Đường ống lắp van (kích thước n+2)
    vector<long long> coc_mang_hieu(n + 1, 0);

    auto start2 = high_resolution_clock::now(); // Bắt đầu bấm giờ
    
    // Bước 1: Chỉ lắp vòi ở đầu và khóa van ở cuối (không dùng vòng lặp trong)
    for (int k = 0; k < q; k++){
        van[L[k]] += X[k];
        van[R[k] + 1] -= X[k];
    }

    // Bước 2: Mở van tổng xả nước 1 lần duy nhất từ trái -> phải
    for (int i = 1; i <= n; i ++){
        van[i] += van[i - 1];
        coc_mang_hieu[i] = van[i];
    }

    auto stop2 = high_resolution_clock::now(); // Dừng bấm giờ => tổng thời gian chạy?
    auto time2 = duration_cast<milliseconds>(stop2 - start2);
    cout << "2. Dùng mảng hiệu (Lắp van):  " << time2.count() << " ms\n";

    /// Kiểm tra xem kết quả 2 cách có giống hệt nhau không
    if (coc_thuong == coc_mang_hieu){
        cout << "=> Kết quả 2 cách GIỐNG HỆT NHAU (Cốc số 1 có: " << coc_mang_hieu[1] << "ml)";
    }
}
