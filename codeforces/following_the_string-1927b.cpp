// https://codeforces.com/problemset/problem/1927/B; 900; 12/8/2026
// constructive, greedy, strings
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

    int freq[26] = {0};
    for (int i = 0; i < n; i++) {
      int a;
      cin >> a;

      char c;
      for (int j = 0; j < 26; j++) {
        if (freq[j] == a) {
          c = 'a' + j;
          freq[j]++;
          break;
        }
      }
      cout << c;
    }
    cout << '\n';
  }
}
