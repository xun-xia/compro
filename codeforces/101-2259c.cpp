// https://codeforces.com/problemset/problem/2259/C; 1000; 10/16/2026
// constructive, greedy
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, first = -1, last = -1;
    cin >> n;

    vector<int> a(n), ones;
    for (int i = 0; i < n; i++) {
      cin >> a[i];

      if (a[i] == 1)
        ones.push_back(i);

      if (a[i] != 0) {
        if (first == -1)
          first = i;
        last = i;
      }
    }

    int left = -1, right = -1;

    auto upd = [&](int l, int r) {
      if (l == -1 || r == -1)
        return;

      if (left == -1 || r - l > right - left) {
        left = l;
        right = r;
      }
    };

    if (ones.empty())
      upd(first, last);
    else {
      for (int i = 1; i < int(ones.size()); i++)
        upd(ones[i - 1], ones[i]);

      upd(first, ones[0]);
      upd(ones.back(), last);
    }

    for (auto &x : a)
      if (x == -1)
        x = 0;

    if (left != -1) {
      a[left] = 1;
      a[right] = 1;
    }

    for (auto x : a)
      cout << x << ' ';
    cout << '\n';
  }
}