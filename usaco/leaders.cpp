// https://usaco.org/index.php?page=viewproblem2&cpid=1275
// simulation
// optimize; seems too slow
#include <iostream>
#include <set>
#include <string>
#include <unordered_map>
#include <vector>
#include <cmath>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  string cows;
  cin >> cows;

  vector<int> ends(n);
  for (int i = 0; i < n; i++)
    cin >> ends[i];

  unordered_map<char, int> freq;
  for (char c : ends) {
    freq[c]++;
  }

  double ans = 0;
  set<int> leader_pos;

  for (int i = 0; i < n; i++) {
    char breed = cows[i];
    int count;

    for (int j = i + 1; j < ends[i]; j++) {
      if (cows[j] == breed)
        count++;
    }

    if (count == freq[breed]) {
      ans++;
      leader_pos.insert(i);
    }
  }

  for (int i = 0; i < n; i++) {
    for (const auto &l : leader_pos) {
      if (l >= i && l <= ends[i] - 1) {
        ans++;
      }
    }
  }

  cout << floor(ans / 2.0) << endl;
}