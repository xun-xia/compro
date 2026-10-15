// https://codeforces.com/problemset/problem/2268/A; 1200; 10/14/2026
// constructive, greedy
#include <bits/stdc++.h>
#define int long long

using namespace std;

struct fenny {
  int n;
  vector<int> bit;

  fenny(int n) : n(n), bit(n + 1, 0) {}

  void add(int i, int delta) {
    while (i <= n) {
      bit[i] += delta;
      i += i & -i;
    }
  }

  int sum(int i) {
    int res = 0;

    while (i > 0) {
      res += bit[i];
      i -= i & -i;
    }

    return res;
  }

  int kth(int k) {
    int pos = 0;

    for (int step = 1 << 17; step > 0; step >>= 1) {
      int next = pos + step;

      if (next <= n && bit[next] < k) {
        pos = next;
        k -= bit[next];
      }
    }

    return pos + 1;
  }
};

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k, m;
    cin >> n >> k;
    m = n;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
      cin >> a[i];

    fenny fen(n);

    for (int i = 1; i <= n; i++)
      fen.add(i, 1);

    int ans = 0;

    for (int m = n; m >= k; m--) {
      int left = fen.kth(k);
      int right = fen.kth(m - k + 1);

      int choice = (a[left] >= a[right] ? left : right);

      ans += a[choice];

      fen.add(choice, -1);
    }

    cout << ans << '\n';
  }
}