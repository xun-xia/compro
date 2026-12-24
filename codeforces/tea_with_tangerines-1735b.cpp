// https://codeforces.com/problemset/problem/1735/B; 900; 12/23/2026
// greedy, math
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

    vector<int> a(n);
    for (int &x : a)
      cin >> x;

    int mn2 = 2 * a[0] - 1, ops = 0;
    for (int &x : a)
      ops += (x - 1) / mn2;

    cout << ops << '\n';
  } 
}