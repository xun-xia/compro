// https://codeforces.com/problemset/problem/2275/A; unrated; 10/12/2026
// math
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int x, y, r;
    cin >> x >> y >> r;

    cout << x << " " << (y + r) << endl;
  }
}