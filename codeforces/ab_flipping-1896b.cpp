// https://codeforces.com/problemset/problem/1896/B; 900; 12/9/2026
// greedy, strings, two pointers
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
    string s;
    cin >> s;

    int l = 0, r = n - 1;
    while (l < r and s[l] == 'B')
      l++;
    while (l < r and s[r] == 'A')
      r--;

    cout << (r - l) << '\n';
  }
}
