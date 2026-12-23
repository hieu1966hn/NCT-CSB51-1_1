#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
  ll n;
  cin >> n;
  ll a[100005];
  ll tong = 0;
  ll tong2;
  for (int i = 1; i < n; i++) {
    cin >> a[i];
    tong = tong + a[i];
  }
  tong2 = (n * (n + 1)) / 2;
  cout << tong2 - tong;
}