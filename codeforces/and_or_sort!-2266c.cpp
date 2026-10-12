// https://codeforces.com/problemset/problem/2266/C; 1000; 10/10/2026
// greedy, strings, complete search
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, z = 0, o = 0, ans = 1e9;
    string s;
    cin >> n;
    cin >> s;

    for (const auto &ch : s)
      z += (ch == '0');

    if (s[0] == '1') {
      cout << z << endl;
      continue;
    }

    for (const auto &ch : s) {
      if (ch == '1')
        o++;
      else
        z--;

      ans = min(ans, o + z);
    }

    cout << ans << endl;
  }
}