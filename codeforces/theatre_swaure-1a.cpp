// 1000
#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m, a;
  cin >> n >> m >> a;

  ll rows = (n + a - 1) / a;
  ll cols = (m + a - 1) / a;

  cout << rows * cols << endl;
}