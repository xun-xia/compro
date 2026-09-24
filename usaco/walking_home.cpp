#include <iostream>
#include <vector>
#include <string>

using namespace std;

int N, K;
vector<string> grid;

int dfs(int r, int c, int dir, int turns) {
    // Base cases
    if (turns > K) return 0;
    if (r >= N || c >= N) return 0;
    if (grid[r][c] == 'H') return 0;
    if (r == N - 1 && c == N - 1) return 1;

    int paths = 0;

    // dir: 0 for DOWN, 1 for RIGHT
    if (dir == 0) {
        paths += dfs(r + 1, c, 0, turns); // Continue DOWN
        paths += dfs(r, c + 1, 1, turns + (r == 0 && c == 0 ? 0 : 1)); // Turn RIGHT
    } else {
        paths += dfs(r, c + 1, 1, turns); // Continue RIGHT
        paths += dfs(r + 1, c, 0, turns + (r == 0 && c == 0 ? 0 : 1)); // Turn DOWN
    }

    return paths;
}

void solve() {
    cin >> N >> K;
    grid.resize(N);
    for (int i = 0; i < N; ++i) {
        cin >> grid[i];
    }

    // Start from (0,0) trying both initial directions
    int total_paths = 0;
    total_paths += dfs(1, 0, 0, 0); // Start DOWN
    total_paths += dfs(0, 1, 1, 0); // Start RIGHT

    cout << total_paths << "\n";
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}