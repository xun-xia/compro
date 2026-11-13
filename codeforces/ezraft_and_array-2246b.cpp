// https://codeforces.com/problemset/problem/2246/B; 900; 11/3/2026
// constructive, number theory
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

    if (n == 1)
      cout << 1 << '\n';
    else if (n == 2)
      cout << -1 << '\n';
    else {
      cout << "1 2 3 ";

      int end = 3;

      for (int i = 4; i <= n; i++) {
        end *= 2;
        cout << end << ' ';
      }

      cout << '\n';
    }
  }
}