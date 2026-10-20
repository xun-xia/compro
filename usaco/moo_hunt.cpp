// https://usaco.org/index.php?page=viewproblem2&cpid=1564
// https://usaco.org/current/data/sol_prob2_bronze_season26contest2.html
// greedy, optimization, complete search
// hard
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, k;
  cin >> n >> k; // FIX 1

  int cnt[20][20][20] = {}; // FIX 2

  for (int i = 0; i < k; i++) {
    int x, y, z;
    cin >> x >> y >> z;
    x--;
    y--;
    z--;

    if (y > z)
      swap(y, z);

    cnt[x][y][z]++;
  }

  int best = -1, ways = 0;

  for (int mask = 0; mask < (1 << n); mask++) {
    int score = 0;

    for (int x = 0; x < n; x++) {
      if (!(mask & (1 << x)))
        continue;

      for (int y = 0; y < n; y++) {
        if (mask & (1 << y))
          continue;

        for (int z = y + 1; z < n; z++) {
          if (mask & (1 << z))
            continue;

          score += cnt[x][y][z];
        }
      }
    }

    if (score > best) {
      best = score;
      ways = 1;
    } else if (score == best) {
      ways++;
    }
  }

  cout << best << " " << ways << '\n';
}
