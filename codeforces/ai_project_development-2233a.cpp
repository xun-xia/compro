// https://codeforces.com/problemset/problem/2233/A; 800; 12/13/2026
// complete search, math
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, x, y, z;
    cin >> n >> x >> y >> z;

    int t1 = (n + x + y - 1) / (x + y);
    int t2;

    if (x * z >= n)
      t2 = (n + x - 1) / x;
    else {
      int remaining = n - x * z;
      int speed = x + 10 * y;

      t2 = z + (remaining + speed - 1) / speed;
    }

    cout << min(t1, t2) << '\n';
  }
}