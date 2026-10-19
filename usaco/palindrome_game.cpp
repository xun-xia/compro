// https://usaco.org/index.php?page=viewproblem2&cpid=1395; Bronze; 10/16/2026;
// pattern recognition, dp
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    string s;
    cin >> s;

    cout << (s.back() == '0' ? 'E' : 'B') << '\n';
  }
}