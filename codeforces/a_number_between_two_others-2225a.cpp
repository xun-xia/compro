// https://codeforces.com/problemset/problem/2225/A; 800; 12/2/2026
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
    int x, y;
    cin >> x >> y;

    if (y % (y - x) == x)
      cout << "yes\n";
    else
      cout << "no\n";
  }
}