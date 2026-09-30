// https://usaco.org/index.php?page=viewproblem2&cpid=964
#include <fstream>
#include <set>
#include <string>

using namespace std;

int main() {
  ifstream fin("whereami.in");
  ofstream fout("whereami.out");

  int n;
  fin >> n;

  string colors;
  fin >> colors;

  int k = 1;
  set<string> substrings;
  while (true) {
    bool good = true;

    for (int i = 0; i <= n - k; i++) {
      string substring = colors.substr(i, k);

      if (substrings.find(substring) != substrings.end()) {
        k++;
        substrings.clear();
        good = false;
        break;
      }
      substrings.insert(substring);
    }

    if (good)
      break;
  }

  fout << k << endl;
}