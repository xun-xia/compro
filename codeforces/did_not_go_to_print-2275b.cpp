// https://codeforces.com/problemset/problem/2275/B; 800; 10/28/2026
// data structures, implementation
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
    string s;
    cin >> s;

    stack<int> stack;
    vector<bool> printed(n + 1, false);

    for (int i = 1; i <= n; i++) {
      if (s[i - 1] == '1')
        stack.push(i);
      else if (s[i - 1] == '2') {
        if (!stack.empty()) {
          printed[stack.top()] = true;
          stack.pop();
        } else
          printed[i] = true;
      } else
        printed[i] = true;
    }

    vector<int> ans;
    for (int i = 1; i <= n; i++)
      if (!printed[i])
        ans.push_back(i);

    cout << ans.size() << '\n';
    for (int a : ans)
      cout << a << ' ';
    cout << '\n';
  }
}