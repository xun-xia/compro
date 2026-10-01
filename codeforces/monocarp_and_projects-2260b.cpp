// 900; good math optimization
#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  for (int i = 0; i < t; i++) {
    int x, y, k, d, ans = 0;
    cin >> x >> y >> k;
    d = y - x;

    for (int j = 0; j < k; j++) {
      if ((x + j) > d) {
        int remaining = k - j;
        ans += remaining * d;
        break;
      }

      ans += d % (x + j);
    }

    cout << ans << endl;
  }
}