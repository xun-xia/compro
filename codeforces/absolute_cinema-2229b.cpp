// https://codeforces.com/problemset/problem/2229/B; 800; 11/13/2026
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
    int n;
    cin >> n;

    vector<int> a(n), b(n);
    for (int &x : a)
      cin >> x;
    for (int &x : b)
      cin >> x;

    int sum = 0, mx = 0;
    for (int i = 0; i < n; i++) {
      sum += max(a[i], b[i]);
      mx = max(mx, min(a[i], b[i]));
    }

    cout << (sum + mx) << '\n';
  }
}