// https://codeforces.com/problemset/problem/2200/A; 800; 11/30/2026
// greedy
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

    int cnt = 0, mx = 0;
    for (int i = 0; i < n; i++) {
      int a;
      cin >> a;

      if (a == mx)
        cnt++;

      if (a > mx) {
        mx = a;
        cnt = 1;
      }
    }

    cout << cnt << '\n';
  }
}
