// https://codeforces.com/problemset/problem/2276/A; 800; 10/26/2026
// greedy, math
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int a, b;
    cin >> a >> b;

    if (b >= a) {
      cout << -1 << '\n';
      continue;
    }

    cout << (min(b, a - b)) << '\n';
  }
}