// https://codeforces.com/problemset/problem/2192/A; 800; 12/16/2026
// strings, brute force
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

    int cnt = 0;
    for (int i = 0; i < n; i++)
      if (s[i] != s[(i + 1) % n])
        cnt++;

    cout << min(n, cnt + 1) << '\n';
  }
}