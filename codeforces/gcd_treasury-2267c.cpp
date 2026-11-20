// https://codeforces.com/problemset/problem/2267/C; 1200; 11/19/2026
// greedy, math, number theory
#include <bits/stdc++.h>
#define int long long
#define nl '\n'

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, x;
    cin >> n >> x;

    vector<int> a(n), factors;

    for (int i = 0; i < n; i++)
      cin >> a[i];

    for (int i = 2; 1LL * i * i <= x; i++) {
      if (x % i == 0) {
        factors.push_back(i);

        while (x % i == 0)
          x /= i;
      }
    }
    if (x > 1)
      factors.push_back(x);

    int ans = 0;
    for (const int &f : factors) {
      int sum = 0;

      for (const int &i : a)
        if (i % f == 0)
          sum += i;

      ans = max(ans, sum);
    }

    cout << ans << nl;
  }
}