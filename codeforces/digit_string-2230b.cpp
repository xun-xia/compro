// https://codeforces.com/problemset/problem/2230/B; 1000; 10/17/2026
// greedy, implementation, math, running sum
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

    int cost = 0;
    for (const auto &c : s) {
      if (c == '2' || c == '4')
        cost++;
    }

    int ans = cost;

    for (const auto &c : s) {
      if (c == '2')
        cost--;
      else if (c == '1' || c == '3')
        cost++;

      ans = min(ans, cost);
    }

    cout << ans << '\n';
  }
}