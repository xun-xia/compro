// https://codeforces.com/problemset/problem/2283/B; 800; 12/17/2026
// brute force, number theory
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

    vector<int> a(n);
    for (int &x : a)
      cin >> x;

    int ans = n;
    for (int i = 0; i < n; i++) {
      int cnt = 0;

      for (int j = 0; j < n; j++)
        if (a[j] % a[i] != 0)
          cnt++;

      ans = min(ans, cnt);
    }

    cout << ans << '\n';
  }
}