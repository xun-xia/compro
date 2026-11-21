// https://codeforces.com/problemset/problem/2222/A; 800; 11/20/2026
// brute force, dp, math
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

    bool good = false;
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;

      if (x == 100)
        good = true;
    }

    cout << (good ? "yes\n" : "no\n");
  }
}