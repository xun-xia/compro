// https://usaco.org/index.php?page=viewproblem2&cpid=1397

// Half credit
// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, q;
//     cin >> n >> q;

//     vector<int> closes(n);
//     vector<int> visits(n);

//     for (int i = 0; i < n; i++)
//     {
//         cin >> closes[i];
//     }

//     for (int i = 0; i < n; i++)
//     {
//         cin >> visits[i];
//     }

//     for (int i = 0; i < q; i++) {
//         int v, s;
//         cin >> v >> s;

//         int count;
//         for (int j = 0; j < n; j++) {
//             if (visits[j] + s < closes[j])
//                 count++;
//         }

//         if (count > v)
//             cout << "YES\n";
//         else
//             cout << "NO\n";
//     }

// }

#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> closes(n);
    vector<int> visits(n);

    for (int i = 0; i < n; i++)
        cin >> closes[i];

    for (int i = 0; i < n; i++)
    {
        cin >> visits[i];
        closes[i] -= visits[i];
    }

    for (int i = 0; i < q; i++) {
        int v, s;
        cin >> v >> s;
        int ans = n - (lower_bound(closes.begin(), closes.end(), s + 1) - closes.begin());
        cout << (ans >= v ? "YES" : "NO") << endl;
    }
}