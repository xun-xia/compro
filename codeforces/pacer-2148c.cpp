// https://codeforces.com/problemset/problem/2148/C; 900; 11/5/2026
// greedy, math
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, m;
    cin >> n >> m;

    int ans = 0, ptime = 0, pside = 0;

    for (int i = 0; i < n; i++) {
      int a, b;
      cin >> a >> b;

      int d = a - ptime;
      ans += d;

      if (d % 2 != (pside ^ b))
        ans--;

      ptime = a, pside = b;
    }

    ans += m - ptime;
    cout << ans << '\n';
  }
}