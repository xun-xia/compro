// https://codeforces.com/problemset/problem/2245/B; 1100; 10/9/2026
// greedy
// hard; insightful
#include <bits/stdc++.h>
#include <numeric>

using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    int n, c;
    cin >> n >> c;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
      cin >> a[i];

    sort(a.begin(), a.end());
    
    for (int i = 0; i < n; i++)
      a[i] -= c;

    for (int i = 0; i < n / 2; i++)
      a[i] = max(a[i], 0); // Oohhhh i get it now

    cout << accumulate(a.begin(), a.end(), 0LL) << endl;
  }
}

// better solution?
// #include <bits/stdc++.h>
// using namespace std;
// 
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
// 
//     int t;
//     cin >> t;
// 
//     while (t--) {
//         int n;
//         long long c;
//         cin >> n >> c;
// 
//         vector<long long> a(n);
// 
//         for (int i = 0; i < n; i++)
//             cin >> a[i];
// 
//         sort(a.begin(), a.end());
// 
//         long long ans = 0;
// 
//         for (int i = 0; i < n; i++)
//             ans += a[i] - c;
// 
//         for (int i = 0; i < n / 2; i++)
//             ans += max(0LL, c - a[i]);
// 
//         cout << ans << '\n';
//     }
// }