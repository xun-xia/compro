// https://codeforces.com/problemset/problem/2236/B; 800; 12/12/2026
// greedy, math, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    vector<int> cnt(k, 0);

    for (int i = 0; i < n; i++)
      if (s[i] == '1')
        cnt[i % k]++;

    bool good = true;
    for (int x : cnt)
      if (x % 2 == 1) {
        good = false;
        break;
      }

    cout << (good ? "yes" : "no") << '\n';
  }
}
