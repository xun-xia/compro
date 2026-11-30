// https://codeforces.com/problemset/problem/2248/A; 800; 11/29/2026
// greedy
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

    size_t pos1 = s.find('1');
    if (pos1 != std::string::npos)
      s.erase(pos1, 1);

    size_t pos0 = s.find('0');
    if (pos0 != std::string::npos)
      s.erase(pos0, 1);

    cout << s << '\n';
  }
}
