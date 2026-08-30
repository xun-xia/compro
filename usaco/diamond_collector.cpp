#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
  ifstream read("diamond.in");

  int n, k;
  read >> n >> k;

  vector<int> sizes(n);
  for (int i = 0; i < n; i++) {
    read >> sizes[i];
  }

  int most = 0;

  for (int i = 0; i < n; i++) {
    int fittable = 0;

    for (int j = 0; j < n; j++) {
      if (sizes[j] >= sizes[i] && sizes[j] <= sizes[i] + k) {
        fittable++;
      }
    }

    most = max(most, fittable);
  }

  ofstream write("diamond.out");
  write << most << "\n";
}