// https://usaco.org/index.php?page=viewproblem2&cpid=785
// https://usaco.org/current/data/sol_outofplace_bronze_jan18.html
// 9/25/26
#include <algorithm>
#include <fstream>
#include <vector>

using namespace std;

int main() {
  ifstream fin("outofplace.in");
  ofstream fout("outofplace.out");

  int n;
  fin >> n;

  vector<int> cows(n);
  vector<int> sorted_cows(n);
  for (int i = 0; i < n; i++) {
    fin >> cows[i];
    sorted_cows[i] = cows[i];
  }

  sort(sorted_cows.begin(), sorted_cows.end());

  int ans = -1;

  for (int i = 0; i < n; i++) {
    if (sorted_cows[i] != cows[i])
      ans++;
  }

  ans = max(0, ans);
  fout << ans << endl;
}