// https://codeforces.com/problemset/problem/2178/A; 800; 12/14/2026
// greedy, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    string s;
    cin >> s;

    cout << (count(s.begin(), s.end(), 'Y') <= 1 ? "yes\n" : "no\n");
  }
}
