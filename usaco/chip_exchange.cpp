// https://usaco.org/index.php?page=viewproblem2&cpid=1539; Bronze; 10/26/2026
// simulation?
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int a, b, ca, cb, fa;
    cin >> a >> b >> ca >> cb >> fa;

    int d = fa - a;

    if (d <= 0 or (b / cb) * ca >= d) {
      cout << 0 << '\n';
      continue;
    }

    int kmin = b / cb;
    int kmax = (d - 1) / ca;

    int k;
    if (cb >= ca)
      k = kmax;
    else
      k = kmin;

    int ans = d - k * ca + (k + 1) * cb - 1 - b;
    cout << ans << '\n';
  }
}