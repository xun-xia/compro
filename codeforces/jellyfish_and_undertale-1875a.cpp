// https://codeforces.com/problemset/problem/1875/A; 900; 11/11/2026
// greedy, brute force
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int a, b, n;
    cin >> a >> b >> n;

    int sum = 0;
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;

      sum += min(a - 1, x);
    }

    cout << (b + sum) << '\n';
  }
}