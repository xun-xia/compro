// https://codeforces.com/problemset/problem/2258/A; 800; 11/6/2026
// math
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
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

    cout << gcd(a.front(), a.back()) << '\n';
  }
}
