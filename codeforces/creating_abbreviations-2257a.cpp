// https://codeforces.com/problemset/problem/2257/A; 800; 11/14/2026
// complete search, strings
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n, m;
    cin >> n >> m;

    unordered_set<char> words(26);
    for (int i = 0; i < n; i++) {
      string w;
      cin >> w;
      words.insert(w.front());
    }

    bool good = true;
    for (int i = 0; i < m; i++) {
      string a;
      cin >> a;

      for (char &c : a) {
        if (words.find(tolower(c)) == words.end()) {
          good = false;
          break;
        }
      }
    }

    cout << (good ? "yes\n" : "no\n");
  }
}
