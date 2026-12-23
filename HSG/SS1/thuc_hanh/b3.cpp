#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
  ll n;
  string s;
  for (int i = 1; i <= n; i++) {
    cin >> s;
    if (s.size() <= 10) {
      cout << s << endl;
    } else {
      cout << s[0] << s.size() - 2 << s[s.size() - 1];
    }
  }
}