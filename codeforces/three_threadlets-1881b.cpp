// https://codeforces.com/problemset/problem/1881/B; 900; 25/5/2026
// math
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int a, b, c;
    cin >> a >> b >> c;

    if ((a + b + c) / gcd(gcd(a, b), c) <= 6)
      cout << "yes\n";
    else
      cout << "no\n";
  }
}
