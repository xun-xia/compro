// https://codeforces.com/problemset/problem/2110/B; 900; 12/21/2026
// strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    string s;
    cin >> s;

    int bal = 0;

    bool good = false;
    for (int i = 0; i < s.size() - 1; i++) {
      bal += (s[i] == '(' ? 1 : -1);

      if (bal == 0) {
        good = true;
        break;
      }
    }

    cout << (good ? "yes" : "no") << '\n';
  }
}