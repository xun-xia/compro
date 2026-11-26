// https://codeforces.com/problemset/problem/2245/A; 800; 11/25/2026
// greedy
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
    string s;
    cin >> s;

    if (k > n / 2) {
      cout << "-1\n";
      continue;
    }

    int ans = 0;

    for (int i = 0; i < k; i++) {
      if (s[i] != 'R')
        ans++;
    }

    for (int i = n - 1; i >= n - k; i--) {
      if (s[i] != 'L')
        ans++;
    }

    cout << ans << '\n';
  }
}
