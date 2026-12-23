#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int dem = 0;
    int tong = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            dem++;
            tong += (s[i] - '0'); // Đổi ký tự chữ số sang giá trị số nguyên
        }
    }
    cout << dem << " " << tong;
    return 0;
}
