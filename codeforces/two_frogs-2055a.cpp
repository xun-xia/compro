// https://codeforces.com/problemset/problem/2055/A; 800; 12/24/2026
// constructive, games, math, greedy
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, a, b;
    cin >> n >> a >> b;

    cout << (abs(a - b) % 2 == 0 ? "yes" : "no") << '\n';
  }
}
