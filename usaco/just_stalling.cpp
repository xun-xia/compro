// https://usaco.org/index.php?page=viewproblem2&cpid=1085
#include <bits/stdc++.h>
#define int long long

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;

    vector<int> cows(n), stalls(n);
    for (int i = 0; i < n; i++)
        cin >> cows[i];

    for (int i = 0; i < n; i++)
        cin >> stalls[i];

    for (int i = 0; i < n; i++) {
        int cow = cows[i];

        for (int j = 0; j < n; j++) {
            if (cow)
        }
    }
}