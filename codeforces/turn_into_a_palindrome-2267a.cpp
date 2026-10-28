// https://codeforces.com/problemset/problem/2267/A; 800; 10/27/2026
// strings, greedy
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    char c;
    cin >> n >> c;

    string s;
    cin >> s;

    int ans = 0;
    for (int i = 0; i < n / 2; i++) {
      char a = s[i], b = s[n - 1 - i];

      if (a == b)
        continue;

      if (a == c || b == c)
        ans++;
      else
        ans += 2;
    }

    cout << ans << '\n';
  }
}