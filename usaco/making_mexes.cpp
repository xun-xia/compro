// https://usaco.org/index.php?page=viewproblem2&cpid=1492
// deceptive easy
#include <iostream>
#include <vector>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;

  vector<int> array(n);
  for (int i = 0; i < n; i++) cin >> array[i];

  vector<int> count(n+1);
  for (int a : array) {
    count[a]++;
  }

  int missing_less_i = 0;

  for (int i = 0; i <= n; i++) {
    cout << max(count[i], missing_less_i) << "\n";
    if (count[i] == 0) {
      missing_less_i++;
    }
  }
}