// https://usaco.org/index.php?page=viewproblem2&cpid=1325; bronze; 10/13/2026
// simulation, brute force
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, k, t;
  cin >> n >> k >> t;

  vector<int> a(k);
  for (int i = 0; i < k; i++)
    cin >> a[i];

  vector<int> cow(n);
  iota(cow.begin(), cow.end(), 0);

  while (t--) {
    int to_move = cow[a[0]];

    for (int i = 1; i < k; i++) {
      int temp = cow[a[i]];
      cow[a[i]] = to_move;
      to_move = temp;
    }
    cow[a[0]] = to_move;

    for (int i = 0; i < k; i++) {
      if (a[i] == n - 1)
        a[i] = 0;
      else
        a[i]++;
    }
  }

  for (int i = 0; i < n; i++) {
    cout << cow[i] << (i == n - 1 ? '\n' : ' ');
  }
}
