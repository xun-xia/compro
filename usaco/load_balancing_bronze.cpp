// https://usaco.org/index.php?page=viewproblem2&cpid=617
#include <bits/stdc++.h>

using namespace std;

int main() {
  ifstream fin("balancing.in");
  ofstream fout("balancing.out");

  int n, b;
  fin >> n >> b;

  vector<pair<int, int>> coor(n);
  for (int i = 0; i < n; i++)
    fin >> coor[i].first >> coor[i].second;

  int ans = n;

  for (int i = 0; i < n; i++) {
    int a = coor[i].first + 1;

    for (int j = 0; j < n; j++) {
      int b = coor[j].second + 1;

      int northeast = 0, northwest = 0, southeast = 0, southwest = 0;

      for (int k = 0; k < n; k++) {
        int x = coor[k].first, y = coor[k].second;

        if (x < a && y < b)
          southwest++;
        else if (x > a && y < b)
          southeast++;
        else if (x < a && y > b)
          northwest++;
        else if (x > a && y > b)
          northeast++;
      }

      int worst = max({northeast, northwest, southeast, southwest});
      ans = min(ans, worst);
    }
  }

  fout << ans << "\n";
}