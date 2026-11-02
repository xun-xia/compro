// https://codeforces.com/problemset/problem/2200/C; 900; 10/6/2026
// brute force, greedy, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    string s;
    cin >> n;
    cin >> s;

    string stack;

    for (const auto &c : s) {
      if (!stack.empty() && stack.back() == c)
        stack.pop_back();
      else
        stack.push_back(c);
    }

    cout << (stack.empty() ? "yes" : "no") << '\n';
  }
}