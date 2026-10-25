// https://codeforces.com/problemset/problem/2275/C; 1000; 10/24/2026
// brute force, hash map, data structures
#include <bits/stdc++.h>
#include <unordered_map>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
      cin >> a[i];

    vector<int> lo;
    for (int i = 0; i + 4 < n; i++)
      lo.push_back(a[i] + a[i + 2] - a[i + 4]);

    unordered_map<int, int> freq;
    long long ans = 0;

    for (int i = 0; i < int(lo.size()); i++) {
      ans += freq[lo[i]];

      if (i >= 2 and lo[i] == lo[i - 2])
        ans--;

      if (i >= 4 and lo[i] == lo[i - 4])
        ans--;

      freq[lo[i]]++;
    }

    cout << ans << '\n';
  }
}