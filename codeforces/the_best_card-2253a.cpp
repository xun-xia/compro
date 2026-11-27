// https://codeforces.com/problemset/problem/2253/A; 800; 11/26/2026
// greedy, math, number theory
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

    bool good = true;
    for (int i = 2; i * i <= n + 1; i++) {
      if ((n + 1) % i == 0) {
        good = false;
        break;
      }
    }
    cout << (good ? "yes\n" : "no\n");
  }
}