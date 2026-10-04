// https://usaco.org/index.php?page=viewproblem2&cpid=1252
// https://usaco.org/current/data/sol_prob2_bronze_dec22.html
// clever, medium, greedy
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, k;
    string cows;
    cin >> n >> k;
    cin >> cows;

    int gPatch = -k - 1, hPatch = -k - 1;

    int cnt = 0;
    string ans(n, '.');

    for (int i = 0; i < n; i++) {
      if (cows[i] == 'G' && i - gPatch > k) {
        ++cnt;

        if (i + k >= n) {
          gPatch = i;

          if (ans[gPatch] == 'H')
            gPatch--; // edge case: place patch before i if spot already taken
        } else
          gPatch = i + k;

        ans[gPatch] = 'G';
      }
      if (cows[i] == 'H' && i - hPatch > k) {
        ++cnt;

        if (i + k >= n) {
          hPatch = i;

          if (ans[hPatch] == 'G')
            hPatch--;
        } else
          hPatch = i + k;

        ans[hPatch] = 'H';
      }
    }

    cout << cnt << endl << ans << endl;
  }
}