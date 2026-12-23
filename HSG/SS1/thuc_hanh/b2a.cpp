#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
  ll n, m, a;
  cin >> n >> m >> a;
  ll ln;
  ll lm;
  ln = (n + a - 1) / a;
  lm = (m + a - 1) / a;
  cout << ln * lm;
}