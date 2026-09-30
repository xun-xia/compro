// https://usaco.org/index.php?page=viewproblem2&cpid=1397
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

    for (int i = 0; i < 2; i++)
    {
        cin >> closes[0] >> closes[1] >> closes[2] >> closes[3] >> closes[4];
        cin >> visits[0] >> visits[1] >> visits[2] >> visits[3] >> visits[4];
    }

 
    for (int i = 0; i < q; i++) {
        int v, s;
        cin >> v >> s;

        int count;
        for (int j = 0; j < n; j++) {
            if (visits[j] + s <= closes[j]) 
                count++;
        }

        if (count > v)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    
}