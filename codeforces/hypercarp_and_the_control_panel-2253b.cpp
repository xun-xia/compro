// https://codeforces.com/problemset/problem/2253/B; 1100; 10/8/2026
// brute force, two pointers, data structures
// review
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    vector<pair<int, int>> runs;

    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;

      if (runs.empty() || runs.back().first != x)
        runs.emplace_back(x, 1);
      else
        runs.back().second++;
    }

    int m = runs.size();
    int ans = m;

    for (int i = 0; i + 1 < m; i++) {
      if (runs[i].second > 1 && runs[i + 1].second > 1)
        ans = max(ans, m + 2);
    }

    for (int i = 0; i < m; i++) {
      if (runs[i].second <= 1)
        continue;

      if (i + 1 < m && (i + 2 >= m || runs[i].first != runs[i + 2].first))
        ans = max(ans, m + 1);

      if (i > 0 && (i - 2 < 0 || runs[i].first != runs[i - 2].first))
        ans = max(ans, m + 1);
    }

    cout << ans << '\n';
  }
}