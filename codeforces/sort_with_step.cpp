// https://codeforces.com/problemset/problem/1823/B; 900; 11/11/2026
// complete search, math, sortings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k, bad = 0;
    cin >> n >> k;

    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;

      if (i % k != (x - 1) % k)
        bad++;
    }

    if (bad == 0)
      cout << "0\n";
    else if (bad == 2)
      cout << "1\n";
    else
      cout << "-1\n";
  }
}