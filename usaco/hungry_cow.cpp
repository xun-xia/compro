// https://usaco.org/index.php?page=viewproblem2&cpid=1299
#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long t;
    cin >> n >> t;

    vector<pair<long long, long long>> deliveries(n);

    for (int i = 0; i < n; i++) {
        cin >> deliveries[i].first >> deliveries[i].second;
    }

    long long stack = 0;
    long long eaten = 0;

    for (int i = 0; i < n; i++) {
        long long day = deliveries[i].first;
        long long bales = deliveries[i].second;

        stack += bales;

        long long nextDay;

        if (i + 1 < n)
            nextDay = deliveries[i + 1].first;
        else
            nextDay = t + 1;

        long long daysAvailable = nextDay - day;

        long long canEat = min(stack, daysAvailable);

        eaten += canEat;
        stack -= canEat;
    }

    cout << eaten << '\n';
}

// #include <iostream>
// #include <utility>
// #include <vector>

// using namespace std;

// int main() {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);

//   int n, t;
//   cin >> n >> t;

//   vector<pair<long long, long long>> deliveries(n);
//   for (int i = 0; i < n; i++)
//     cin >> deliveries[i].first >> deliveries[i].second;

//   long long stack = 0;
//   long long eaten = 0;
//   for (int i = 0; i < n; i++) {
//     if (i == deliveries[i + 1].first) {
//       stack += deliveries[i].second;
//       stack -= 1;
//       eaten += 1;
//     }
//   }

//   cout << eaten << endl;
// }