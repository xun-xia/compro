// 900; 10/4/2026; review
#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    int n;
    vector<int> array(n), f1, f2;
    cin >> n;

    for (int i = 0; i < n; i++)
      cin >> array[i];

    for (int i = n - 1; i >= 0; i--) {
      f1[i] = f2[i] = 0;

      for (int j = i + 1; j < n; j++) {
        f1[i] += (array[i] > array[j]);
        f2[i] += (array[i] < array[j]);
      }

      f1[i] = max(f1[i], f2[i]);
    }

    for (int i = 1; i < n; i++)
      cout << f1[i] << " ";
    cout << f1[n] << "\n";
  }
}