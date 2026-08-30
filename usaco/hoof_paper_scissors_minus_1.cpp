#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool beats(int a, int b, vector<string> &materials) {
  if (a == b) {
    return false;
  } else if (a > b) {
    return materials[a][b] == 'W';
  } else {
    return materials[b][a] == 'L';
  }
}

int main() {
  int n, m;
  cin >> n >> m;

  vector<string> materials;
  for (int _ = 0; _ < n; _++) {
    string line;
    cin >> line;
    materials.push_back(line);
  }

  vector<vector<int>> combinations;
  for (int _ = 0; _ < m; _++) {
    int a, b;
    cin >> a >> b;
    combinations.push_back({a, b});
  }

  for (const auto &c : combinations) {
    int s1 = c[0] - 1;
    int s2 = c[1] - 1;
    int beats_both = 0;

    for (int i = 0; i < n; i++) {
      if (beats(i, s1, materials) && beats(i, s2, materials)) {
        beats_both++;
      }
    }

    cout << (2 * (beats_both * n) - beats_both * beats_both) << "\n";
  }

  return 0;
}