#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> array(n), f1(n), f2(n);

        for (int i = 0; i < n; i++)
            cin >> array[i];

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                f1[i] += (array[i] > array[j]);
                f2[i] += (array[i] < array[j]);
            }

            f1[i] = max(f1[i], f2[i]);
        }

        for (int i = 0; i < n; i++) {
            if (i) cout << ' ';
            cout << f1[i];
        }
        cout << '\n';
    }
}