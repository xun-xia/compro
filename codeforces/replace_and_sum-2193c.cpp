// https://codeforces.com/problemset/problem/2193/C; 1000; 12/10/2026
// data structures, greedy
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, q;
    cin >> n >> q;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
      cin >> a[i];
    for (int i = 0; i < n; i++)
      cin >> b[i];

    a[n - 1] = max(a[n - 1], b[n - 1]);
    for (int i = n - 2; i >= 0; i--)
      a[i] = max({a[i], a[i + 1], b[i]});

    vector<int> pa(n + 1, 0);
    for (int i = 0; i < n; i++)
      pa[i + 1] = pa[i] + a[i];
    

    for (int i = 0; i < q; i++) {
      int l, r;
      cin >> l >> r;

      cout << (pa[r] - pa[l-1]) << ' ';
    }
    cout << '\n';
  }
}
