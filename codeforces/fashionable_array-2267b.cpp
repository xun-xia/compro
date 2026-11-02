// https://codeforces.com/problemset/problem/2267/B; 800; 11/1/2026
// constructive, greedy, brute force, sortings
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

    vector<int> freq(101, 0);
    for (int i = 0; i < n; i++) {
      int a;
      cin >> a;
      freq[a]++;
    }

    for (int r = 1; r <= n; r++) {
      for (int a = 100; a >= 1; a--)
        if (freq[a] >= r)
          cout << a << ' ';
    }
    cout << '\n';
  }
}