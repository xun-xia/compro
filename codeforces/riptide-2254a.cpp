// https://codeforces.com/problemset/problem/2254/A; 800; 11/3/2026
// implementation, sorting
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    vector<int> a(3);

    for (int i = 0; i < 3; i++)
      cin >> a[i];

    sort(a.begin(), a.end());

    cout << min(a[2] - a[1], a[1] - a[0]) << '\n';
  }
}