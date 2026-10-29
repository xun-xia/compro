// https://codeforces.com/problemset/problem/2277/A; ~900; 10/28/2026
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

    vector<int> s(n);
    for (int i = 0; i < n; i++)
      cin >> s[i];

    vector<int> freq(n + 1, 0);
    for (int c : s)
      freq[c]++;

    int ans = 0;

    for (int i = 0; i <= n; i++) {
      if (freq[i] == 0)
        break;

      freq[i]--;

      int need = k - 1;

      for (int j = 0; j <= i; j++) {
        int take = min(need, freq[j]);
        freq[j] -= take;
        need -= take;
      }

      if (need > 0)
        break;

      ans++;
    }

    cout << ans << '\n';
  }
}