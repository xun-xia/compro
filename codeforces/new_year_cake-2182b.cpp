// https://codeforces.com/problemset/problem/2182/B; 800; 11/23/2026
// complete search
#include <bits/stdc++.h>
#define nl '\n'

using namespace std;

int solve(int a, int b) {
  int size = 1, cnt = 0;

  while (a >= size) {
    a -= size;
    cnt++;
    size *= 2;
    swap(a, b);
  }

  return cnt;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int a, b;
    cin >> a >> b;

    cout << max(solve(a, b), solve(b, a)) << nl;
  }
}