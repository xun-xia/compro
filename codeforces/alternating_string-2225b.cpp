// 900; interesting; review
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int t;
  cin >> t;

  for (int i = 0; i < t; i++) {
    string s;
    cin >> s;

    int cnt = 0;

    for (int j = 0; j < (int)s.size() - 1; j++)
      cnt += (s[j] == s[j + 1]);

    cout << (cnt <= 2 ? "YES\n" : "NO\n");
  }
}
