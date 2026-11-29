#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int k;
    cin >> k;

    int count = 0;
    bool good = false;

    for (int i = 0; i < k; i++) {
      int x;
      cin >> x;

      if (x >= 3)
        good = true;

      if (x >= 2)
        count++;
    }

    if (good or count >= 2)
      cout << "yes\n";
    else
      cout << "no\n";
  }
}
