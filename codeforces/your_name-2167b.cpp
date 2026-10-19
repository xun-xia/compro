// https://codeforces.com/problemset/problem/2167/B; 800; 10/18/2026
// sortings, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int q;
  cin >> q;

  while (q--) {
    int n;
    cin >> n;
    string s, t;
    cin >> s >> t;

    unordered_map<char, int> scnt, tcnt;
    for (int i = 0; i < n; i++) {
      scnt[s[i]]++;
      tcnt[t[i]]++;
    }

    cout << (scnt == tcnt ? "yes" : "no") << '\n';
  }
}