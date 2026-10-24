// https://codeforces.com/problemset/problem/2188/B; 1000; 10/23/2026
// greedy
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
    string bs;
    cin >> bs;

    int ans = count(bs.begin(), bs.end(), '1');

    int i = 0;
    while (i < n) {
      if (bs[i] == '1' or (i > 0 and bs[i - 1] == '1') or
          (i + 1 < n and bs[i + 1] == '1')) {
        i++;
        continue;
      }

      int size = 0;
      while (i < n and bs[i] == '0' and (i == 0 or bs[i - 1] == '0') and
             (i + 1 == n or bs[i + 1] == '0')) {
        size++;
        i++;
      }
      ans += (size + 2) / 3;
    }

    cout << ans << '\n';
  }
}
