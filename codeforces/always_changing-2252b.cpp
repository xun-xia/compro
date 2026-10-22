// https://codeforces.com/problemset/problem/2252/B; 1100; 10/21/2026
// greedy, math, dp, strings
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

    int cnt0 = count(s.begin(), s.end(), '0');
    int cnt1 = count(s.begin(), s.end(), '1');

    int best = -1;

    for (const auto &start : {'1', '0'}) {
      char need = start;
      int kept0 = 0, kept1 = 0;

      if (abs(cnt0 - cnt1) <= 1)
        best = max(best, 0);

      for (const auto &c : s) {
        if (c != need)
          continue;

        if (c == '0')
          kept0++;
        else
          kept1++;

        need = (need == '1' ? '0' : '1');

        int d0 = cnt0 - kept0;
        int d1 = cnt1 - kept1;

        if (abs(d0 - d1) <= 1)
          best = max(best, kept0 + kept1);
      }
    }

    if (best == -1)
      cout << -1 << '\n';
    else
      cout << (n - best) << '\n';
  }
}