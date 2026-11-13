// https://codeforces.com/problemset/problem/2247/B; 900; 11/4/2026
// constructive
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k;
    long long m;
    cin >> n >> k >> m;

    if (k > m) {
      cout << "no\n";
      continue;
    }
    cout << "yes\n";

    for (int i = 1; i <= n; i++) {
      if (i == k)
        cout << (m - k + 1);
      else
        cout << 1;

      cout << (i == n ? '\n' : ' ');
    }
  }
}