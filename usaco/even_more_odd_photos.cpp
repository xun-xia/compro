// https://usaco.org/index.php?page=viewproblem2&cpid=1084
#include <iostream>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  int even = 0, odd = 0, ans = 0;

  for (int i = 0; i < n; i++) {
    int num;
    cin >> num;

    if (num % 2 == 0)
      even++;
    else
      odd++;
  }

  if (even > odd) {
    ans = 2 * odd + 1;
  } else {
    int extra = odd - even;

    ans = 2 * even;
    ans += (extra / 3) * 2;

    if (extra % 3 == 1)
      ans--;
    else if (extra % 3 == 2)
      ans++;
  }

  cout << ans << endl;
}