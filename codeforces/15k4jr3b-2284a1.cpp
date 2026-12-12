// https://codeforces.com/problemset/problem/2284/A1; 800; 12/11/2026
// greedy, math, number theory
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

    cout << ((n / 2) * (n - n / 2)) << '\n';
  }
}
