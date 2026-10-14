// https://codeforces.com/problemset/problem/2269/A; 800; 10/13/2026
// greedy; math
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k, amt = 0;
    cin >> n >> k;

    cout << 2 * (k - 1) + (1LL << (n - k + 1)) << endl;
  }
}