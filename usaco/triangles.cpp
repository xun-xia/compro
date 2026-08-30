#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
  ifstream read("triangles.in");
  int n;
  vector<vector<int>> posts;
  read >> n;

  int x, y;
  for (int i = 0; i < n; i++) {
    read >> x >> y;
    posts.push_back({x, y});
  }
  read.close();

  int max_area = 0;

  for (const auto &a : posts) {
    int max_width = 0;
    int max_height = 0;

    for (const auto &b : posts) {
      if (a[1] == b[1]) {
        max_width = max(max_width, abs(a[0] - b[0]));
      } else if (a[0] == b[0]) {
          max_height = max(max_height, abs(a[1] - b[1]));
      }
    }

    max_area = max(max_area, max_width * max_height);
  }

  ofstream write("triangles.out");
  write << max_area << "\n";
  write.close();

  return 0;
}