#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int cost(const vector<string>& grid, int N, int r, int c) {
    int count = 0;

    count += grid[r][c] == '#';
    count += grid[r][N - 1 - c] == '#';
    count += grid[N - 1 - r][c] == '#';
    count += grid[N - 1 - r][N - 1 - c] == '#';

    return min(count, 4 - count);
}

int main() {
    int N, U;
    cin >> N >> U;

    vector<string> grid(N);
    for (int i = 0; i < N; i++) {
        cin >> grid[i];
    }

    int ans = 0;

    for (int r = 0; r < N / 2; r++) {
        for (int c = 0; c < N / 2; c++) {
            ans += cost(grid, N, r, c);
        }
    }

    cout << ans << '\n';

    for (int i = 0; i < U; i++) {
        int r, c;
        cin >> r >> c;
        r--;
        c--;

        int repr = min(r, N - 1 - r);
        int repc = min(c, N - 1 - c);

        ans -= cost(grid, N, repr, repc);

        grid[r][c] = grid[r][c] == '#' ? '.' : '#';

        ans += cost(grid, N, repr, repc);

        cout << ans << '\n';
    }
}