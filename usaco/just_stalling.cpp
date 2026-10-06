// https://usaco.org/index.php?page=viewproblem2&cpid=1085
// 2021 January; tried 10/6/2026
#include <bits/stdc++.h>
#define int long long

using namespace std;

int n;
int ans = 1;

vector<int> cows(n), stalls(n);

int count_bigger(int x) {
    int cnt = 0;

    for (int i = 0; i < n; i++)
        if (stalls[i] >= x)
            cnt++;

    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> cows[i];

    for (int i = 0; i < n; i++)
        cin >> stalls[i];

    sort(cows.begin(), cows.end());

    for (int i = n-1; i >= 0; i--) 
        ans *= count_bigger(cows[i]) - (n-1 - i);
    

    cout << ans << "\n";
}