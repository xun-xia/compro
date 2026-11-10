// https://codeforces.com/problemset/problem/1860/A; 900; 11/9/2026
// constructive, strings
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
    int n = s.size();

    if (s == "()")
      cout << "no\n";
    else if (s.find(")(") != string::npos) {
      cout << "yes\n";
      cout << string(n, '(') << string(n, ')') << '\n';
    } else {
      cout << "yes\n";

      for (int i = 0; i < n; i++)
        cout << "()";
      cout << '\n';
    }
  }
}
