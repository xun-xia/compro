// https://codeforces.com/problemset/problem/2263/B; 900; 11/2/2026
// constructive
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k;
    cin >> n >> k;

    if (k < n or k > 2 * n - 1) {
      cout << -1 << '\n';
      continue;
    }

    vector<vector<int>> a(n, vector<int>(n, 0));
    int m = k - n + 1;

    for (int i = 0; i < m; i++)
      a[i][0] = i + 1;

    for (int i = m; i < n; i++)
      a[i][i - m + 1] = i + 1;

    int x = n + 1;
    for (int j = n - m + 1; j < n; j++)
      a[0][j] = x++;

    x = k + 1;
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (a[i][j] == 0)
          a[i][j] = x++;
      }
    }

    for (auto &r : a) {
      for (int v : r)
        cout << v << ' ';
      cout << '\n';
    }
  }
}