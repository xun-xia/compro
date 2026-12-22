// https://codeforces.com/problemset/problem/1747/B; 900; 12/20/2026
// constructive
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

    int l = 0, r = 3 * n - 1, ops = (n + 1) / 2;
    cout << ops << '\n';
    for (int i = 0; i < ops; i++) {
      cout << (l + 1) << ' ' << (r + 1) << '\n';
      l += 3;
      r -= 3;
    }
  }
}
