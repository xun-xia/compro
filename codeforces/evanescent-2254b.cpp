// https://codeforces.com/problemset/problem/2254/B; 900; 10/19/2026
// strings, implementation, two pointers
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
    string s;
    cin >> s;

    int groups = 1;

    for (int i = 1; i < n; i++) {
      if (s[i] != s[i - 1])
        groups++;
    }

    int ans = groups;

    for (int i = 1; i < n - 1; i++) {
      int removed = 0;

      if (s[i - 1] != s[i])
        removed++;
      if (s[i] != s[i + 1])
        removed++;

      int added = (s[i - 1] != s[i + 1]);
      int new_groups = groups - removed + added;
      ans = min(ans, new_groups);
    }

    cout << ans << '\n';
  }
}