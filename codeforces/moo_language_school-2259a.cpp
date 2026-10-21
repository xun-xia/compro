// https://codeforces.com/problemset/problem/2259/A; 800; 10/20/2026; resume
// brute force, greedy, two pointers
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k, ans = 0;
    cin >> n >> k;
    string s;
    cin >> s;

    for (int i = 0; i < n; i += k) {
      bool all1s = true;

      for (int j = i; j < min(n, i + k); j++) {
        if (s[j] == '0') {
          all1s = false;
          break;
        }
      }

      if (all1s)
        ans++;
    }

    cout << ans << '\n';
  }
}