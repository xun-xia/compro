// https://usaco.org/index.php?page=viewproblem2&cpid=1276
// hard
// learned:
// 1. read constraints
// 2. simplify data structures even more
// 3. which statements make significant/necessary changes to the answer?
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

int n, m;
vector<pair<int, int>> cowpos;
vector<int> comfort;
vector<pair<int, int>> conditioners;
vector<int> cost;
vector<int> power;
int ans = 1e9;

int check(string subset) {
  vector<int> cold(101);
  for (int i = 1; i <= 100; i++) {
    for (int j = 0; j < conditioners.size(); j++) {
      if (subset[j] == '1' && conditioners[j].first <= i &&
          conditioners[j].second >= i) {
        cold[i] += power[j];
      }
    }
  }
  bool works = true;
  for (int i = 0; i < cowpos.size(); i++) {
    for (int j = cowpos[i].first; j <= cowpos[i].second; j++) {
      if (cold[j] < comfort[i])
        works = false;
    }
  }

  int price = 0;
  for (int i = 0; i < subset.size(); i++) {
    if (subset[i] == '1')
      price += cost[i];
  }
  if (works)
    return price;
  return 1e9;
}

void build_subset(string cur, int m) {
  if (cur.size() == m) {
    ans = min(ans, check(cur));
  } else {
    build_subset(cur + "1", m);
    build_subset(cur + "0", m);
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n >> m;

  for (int i = 0; i < n; i++) {
    int s, t, c;
    cin >> s >> t >> c;
    cowpos.push_back({s, t});
    comfort.push_back(c);
  }

  for (int i = 0; i < m; i++) {
    int a, b, p, c;
    cin >> a >> b >> p >> c;
    conditioners.push_back({a, b});
    power.push_back(p);
    cost.push_back(c);
  }

  build_subset("", m);

  cout << ans << endl;
}