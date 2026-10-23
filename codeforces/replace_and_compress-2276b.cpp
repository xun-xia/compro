// https://codeforces.com/problemset/problem/2276/B; 1000; 10/22/2026
// implementation, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    string bs;
    cin >> bs;

    bool inc = false, dec = false;

    for (int i = 1; i < int(bs.size()) - 1; i++) {
      if (bs[i - 1] == bs[i] && bs[i] == bs[i + 1])
        inc = true;
      else if (bs[i - 1] == bs[i + 1] && bs[i] != bs[i - 1])
        dec = true;
    }

    cout << (1 + inc + dec) << '\n';
  }
}