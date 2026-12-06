// https://codeforces.com/problemset/problem/2002/B; 1000; 12/6/2026
// constructive, games, greedy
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

    vector<int> a(n), b(n), rb(n);
    for (int i = 0; i < n; i++)
      cin >> a[i];
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;

      b[i] = x;
      rb[n - 1 - i] = x;
    }

    if (a == b or a == rb)
      cout << "Bob\n";
    else
      cout << "Alice\n";
  }
}
