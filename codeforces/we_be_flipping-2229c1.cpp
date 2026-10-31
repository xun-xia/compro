// https://codeforces.com/problemset/problem/2229/C1; 900; 10/30/2026
// constructive, greedy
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
    for (int i = 0; i < n; i++)
      cin >> a[i];

    vector<int> ans;
    bool flipped = false;

    for (int i = n - 1; i >= 0; i--) {
      int cur = flipped ? -a[i] : a[i];

      if (cur > 0) {
        ans.push_back(i + 1);
        flipped = !flipped;
      }
    }

    cout << ans.size() << '\n';
    for (int a : ans)
      cout << a << ' ';
    cout << '\n';
  }
}