// https://codeforces.com/problemset/problem/2269/B; 1000; 10/12/2026
#include <bits/stdc++.h>
#include <cmath>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, ans = 0;
    cin >> n;

    unordered_map<int, int> count;

    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;

      for (int _ = 0; _ < 300; _++) {
        int total = 0;
      
        while (x > 0) {
          total += pow(x % 10, 2);
          x = floor(x / 10);
        }

        x = total;
      }

      count[x]++;
    }

    for (const auto &c : count)
      ans += floor(c.second * (c.second - 1) / 2);

    cout << ans << endl;
  }
}