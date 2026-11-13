#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n;

    vector<int> a(n);
    for (int x : a)
        cin >> x;
    cin >> k;

    vector<vector<int>> recipes(n + 1);
    for (int i = 0; i < k; i++)
    {
        int l, m;
        cin >> l >> m;

        for (int j = 0; j < m; j++)
        {
            int ingredient;
            cin >> ingredient;
            recipes[l].push_back(ingredient);
        }
    }

    auto can_make = [&](int x) -> bool
    {
        vector<int> need(n + 1, 0);
        need[n] = x;

        for (int i = n; i >= 1; i--)
        {
            if (need[i] <= a[i])
                continue;

            int missing = need[i] - a[i];

            if (recipes[i].empty())
                return false;

            for (int ing : recipes[i])
            need[ing] += missing;
        }

        return true;
    };

    int l = a[n], r = accumulate(a.begin(), a.end(), 0LL);

    while (l < r) {
        int mid = l + (r - l + 1) / 2;

        if (can_make(mid))
            l = mid;
        else
            r = mid - 1;
    }

    cout << l << '\n';
}