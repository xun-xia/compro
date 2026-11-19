// https://codeforces.com/problemset/problem/2250/A; 800; 11/17/2026
// brute force, implementation, math
#include <bits/stdc++.h>
#include <climits>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    int minodd = INT_MAX, maxeven = INT_MIN;

    for (int i = 1; i <= n; i++) {
      int x;
      cin >> x;

      if (i % 2 == 1)
        minodd = min(minodd, x);
      else
        maxeven = max(maxeven, x);
    }

    if (n % 2 == 0 and minodd - maxeven >= 2)
      cout << "yes\n";
    else
      cout << "no\n";
  }
}