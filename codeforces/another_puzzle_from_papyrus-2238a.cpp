// https://codeforces.com/problemset/problem/2238/A; 800; 12/15/2026
// greedy, math, sortings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, c;
    cin >> n >> c;

    vector<int> a(n), b(n);

    for (int &x : a)
      cin >> x;
    for (int &x : b)
      cin >> x;

    int cost = 0;
    bool need_sort = false;

    for (int i = 0; i < n; i++) {
      cost += a[i] - b[i];

      if (a[i] < b[i])
        need_sort = true;
    }

    if (!need_sort) {
      cout << cost << '\n';
      continue;
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    bool good = true;
    for (int i = 0; i < n; i++)
      if (a[i] < b[i]) {
        good = false;
      }

    cout << (good ? cost + c : -1) << '\n';
  }
}
