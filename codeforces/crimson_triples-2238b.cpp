// https://codeforces.com/problemset/problem/2238/B; 900; 12/1/2026
// dp, math, number theory
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  const int N = 200000;
  
  vector<int> added(N + 1, 0);
  for (int b = 1; b <= N; b++)
    for (int n = b; n <= N; n += b)
      added[n] += 2 * n / b - 1;

  vector<int> dp(N + 1, 0);
  for (int n = 1; n <= N; n++)
    dp[n] = dp[n - 1] + added[n];

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    cout << dp[n] << '\n';
  }
}
