// https://codeforces.com/problemset/problem/2266/A; 800; 10/15/2026
// greedy
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, a, b, c;
    cin >> n;
    cin >> a >> b >> c;

    cout << (n - min({a, b, c})) << endl;
  }
}