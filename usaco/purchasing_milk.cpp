#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q;
    cin >> N >> Q;

    int limit = min(N, 31);
    vector<long long> a(N);

    for (int i = 0; i < N; i++) cin >> a[i];

    a.resize(limit);
    N = limit;

    for (int i = 1; i < N; i++) {
        a[i] = min(a[i], 2 * a[i - 1]);
    }

    while (Q--) {
        long long x;
        cin >> x;

        long long cost = 0;
        long long ans = (long long)4e18;

        for (int i = N - 1; i >= 0; i--) {
            long long size = 1LL << i;
            long long take = x / size;

            cost += take * a[i];
            x -= take * size;

            if (x > 0) {
                ans = min(ans, cost + a[i]);
            } else {
                ans = min(ans, cost);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}