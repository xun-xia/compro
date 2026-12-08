// https://codeforces.com/problemset/problem/2044/B; 800; 12/7/2026
// implementation, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    string a;
    cin >> a;

    string b = a;
    for (char &c : b)
      if (c != 'w')
        c = (c == 'p') ? 'q' : 'p';
    reverse(b.begin(), b.end());

    cout << b << '\n';
  }
}
