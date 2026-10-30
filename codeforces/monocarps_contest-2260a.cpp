// https://codeforces.com/problemset/problem/2260/A; 800; 10/29/2026
// implementation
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

    int zeros = count(a.begin(), a.end(), 0);

    if (zeros < 2)
      cout << -1 << '\n';
    else
      cout << (a[0] == 1) + (a[n - 1] == 1) << '\n';
  }
}