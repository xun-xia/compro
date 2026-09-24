// https://usaco.org/index.php?page=viewproblem2&cpid=1468
// resume
#include <iostream>
#include <vector>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vector<int> nums(n);
  for (int i = 0; i < n; i++)
    cin >> nums[i];

  vector<int> first(n + 1, n);
  vector<int> distinctBefore(n);

  vector<bool> seen(n + 1, false);
  int distinct = 0;
  
  // preprocessing the seen, first seen, & distinct nums
  for (int i = 0; i < n; i++) {
    distinctBefore[i] = distinct;
    first[nums[i]] = min(first[nums[i]], i);

    if (!seen[nums[i]]) {
      seen[nums[i]] = true;
      distinct++;
    }
  }

  vector<int> rightCount(n + 1, 0);

  long long ans = 0;

  for (int i = n - 1; i >= 0; i--) {
    int num = nums[i];

    rightCount[num]++;

    if (rightCount[num] == 2) {
      long long add = distinctBefore[i];
      if (first[num] < i)
        add--;

      ans += add;
    }
  }

  cout << ans << endl;
}