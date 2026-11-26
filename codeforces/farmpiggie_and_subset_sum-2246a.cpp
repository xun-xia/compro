// https://codeforces.com/problemset/problem/2246/A; 800; 11/24/2026
// constructive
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

    for (int i = n; i >= 1; i--)
      cout << i << ' ';
    cout << '\n';
  }
}
