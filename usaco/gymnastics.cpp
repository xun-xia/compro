#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
  ifstream read("gymnastics.in");

  int k, n;
  read >> k >> n;

  vector<vector<int>> sessions;
  vector<int> session(n);

  for (int i = 0; i < k; i++) {
    for (int j = 0; j < n; j++) {
      read >> session[j];
    }

    sessions.push_back(session);
  }

  read.close();

  int better = 0;

  for (int c1 = 1; c1 <= n; c1++) {
    for (int c2 = 1; c2 <= n; c2++) {
      if (c1 == c2) {
        continue;
      }

      bool consistent = true;

      for (const auto &s : sessions) {
        auto c1i = find(s.begin(), s.end(), c1) - s.begin();
        auto c2i = find(s.begin(), s.end(), c2) - s.begin();

        if (c1i > c2i) {
          consistent = false;
          break;
        }
      }

      if (consistent) {
        better++;
      }
    }
  }

  ofstream write("gymnastics.out");
  write << better << "\n";
  write.close();

  return 0;
}
