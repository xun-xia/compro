// https://usaco.org/index.php?page=viewproblem2&cpid=568
#include <algorithm>
#include <fstream>
#include <utility>
#include <vector>

using namespace std;

int main() {
  ifstream fin("speeding.in");
  ofstream fout("speeding.out");

  int n, m;
  fin >> n >> m;

  vector<pair<int, int>> limits(n);
  for (int i = 0; i < n; i++) {
    fin >> limits[i].first >> limits[i].second;
  }

  vector<pair<int, int>> speeds(m);
  for (int i = 0; i < m; i++) {
    fin >> speeds[i].first >> speeds[i].second;
  }

  int ans = 0;
  int j = 0, k = 0;
  int jsum = limits[0].first, ksum = speeds[0].first;
  for (int i = 1; i <= 100; i++) {
    if (i > jsum) {
      j++;
      jsum += limits[j].first;
    }

    if (i > ksum) {
      k++;
      ksum += speeds[k].first;
    }

    ans = max(ans, speeds[k].second - limits[j].second);
  }

  fout << ans << '\n';
}