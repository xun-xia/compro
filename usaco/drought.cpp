// https://usaco.org/current/current/index.php?page=viewproblem2&cpid=1181
// 9/25/2026
// resume
#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    vector<ll> h(n);
    for (ll &x : h)
      cin >> x;

    ll ans = 0;
    bool possible = true;

    for (int i = 0; i < n - 1; i++) {

      if (h[i + 1] > h[i]) {
        ll diff = h[i + 1] - h[i];

        if (i + 2 >= n) {
          possible = false;
          break;
        }

        h[i + 1] -= diff;
        h[i + 2] -= diff;

        ans += 2 * diff;

        if (h[i + 2] < 0) {
          possible = false;
          break;
        }
      }

      else if (h[i + 1] < h[i]) {
        if ((i + 1) % 2 == 1) {
          possible = false;
          break;
        }

        ll diff = h[i] - h[i + 1];
        h[i] -= diff;

        ans += diff * (i + 1);
      }
    }

    if (!possible)
      cout << -1 << '\n';
    else
      cout << ans << '\n';
  }

  return 0;
}