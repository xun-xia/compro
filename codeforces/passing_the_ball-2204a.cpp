// https://codeforces.com/problemset/problem/2204/A; 800; 11/18/2026
// complete search, implementation
#include <bits/stdc++.h>
#define nl '\n'

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;
    string s;
    cin >> s;

    for (int i = 0; i < n; i++)
      if (s[i] == 'L') {
        cout << (i + 1) << nl;
        break;
      }
  }
}