// https://codeforces.com/problemset/problem/2031/B; 900; 11/10/2026
// brute force, greedy, sortings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    bool ouioui = true;
    for (int i = 0; i < n; i++) {
      int stick;
      cin >> stick;

      if (abs(stick - (i + 1)) > 1)
        ouioui = false;
    }

    cout << (ouioui ? "yes\n" : "no\n");
  }
}