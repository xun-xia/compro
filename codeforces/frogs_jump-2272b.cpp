// https://codeforces.com/problemset/problem/2272/B; 1000; 12/18/2026
// constructive, greedy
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
    string a, b;
    cin >> a >> b;

    int frogs = count(a.begin(), a.end(), 'f') + count(b.begin(), b.end(), 'f');

    cout << (frogs % 2) << '\n';
  }
}
