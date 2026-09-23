#include <fstream>
#include <vector>

using namespace std;

int main() {
  ifstream fin("cowtip.in");
  ofstream fout("cowtip.out");

  int n;
  fin >> n;

  vector<vector<int>> map(n, vector<int>(n));

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      char c;
      fin >> c;
      map[i][j] = c - '0';
    }
  }

  int ans = 0;

  for (int i = n - 1; i >= 0; i--) {
    for (int j = n - 1; j >= 0; j--) {
      if (map[i][j] == 1) {
        ans++;

        for (int x = 0; x <= i; x++) {
          for (int y = 0; y <= j; y++) {
            map[x][y] = 1 - map[x][y];
          }
        }
      }
    }
  }

  fout << ans << '\n';
}