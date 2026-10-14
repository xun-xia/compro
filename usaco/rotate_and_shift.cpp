// https://usaco.org/index.php?page=viewproblem2&cpid=1325
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    long long t;
    cin >> n >> k >> t;

    vector<int> a(k);
    for (int i = 0; i < k; i++)
        cin >> a[i];


    vector<int> nxt(n);
    for (int i = 0; i < n; i++)
        nxt[i] = (i + n - 1) % n;

    for (int i = 0; i < k; i++) {
        int from = a[i];
        int to = a[(i + 1) % k];

        nxt[from] = (to + n - 1) % n;
    }

    vector<int> cow(n);
    vector<bool> visited(n, false);

    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;

        vector<int> cycle;
        int cur = i;

        while (!visited[cur]) {
            visited[cur] = true;
            cycle.push_back(cur);
            cur = nxt[cur];
        }

        int len = cycle.size();

        for (int j = 0; j < len; j++) {
            int dest = cycle[(j + t % len) % len];
            dest = (dest + t % n) % n; // "recovers" the correct answer since we rotate it t times
            cow[dest] = cycle[j];
        }
    }

    for (int i = 0; i < n; i++)
        cout << cow[i] << (i + 1 == n ? '\n' : ' ');
}