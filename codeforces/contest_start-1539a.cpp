// 1000
#include <bits/stdc++.h>

using ll = long long;

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int k;
  cin >> k;

  while (k--) {
    int n, x, t;
    cin >> n >> x >> t;

    ll d = min(t / x, n - 1);
    ll ans = (n - d) * d + d * (d - 1) / 2;

    cout << ans << "\n";
  }
}
