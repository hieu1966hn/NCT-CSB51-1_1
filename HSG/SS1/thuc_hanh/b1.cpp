#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
  ll n, k;
  cin >> n >> k;
  ll tich;
  for (int i = 1; i <= k; i++) {
    tich = n % 10;
    if (tich != 0) {
      n--;
    } else {
      n = n / 10;
    }
  }
  cout << n;
}
