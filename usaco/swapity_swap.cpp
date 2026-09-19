// https://usaco.org/index.php?page=viewproblem2&cpid=1013
#include <algorithm>
#include <fstream>
#include <vector>

using namespace std;

int main() {
  ifstream fin("swap.in");
  ofstream fout("swap.out");

  int n;
  long long k;
  fin >> n >> k;

  int a1, a2, b1, b2;
  fin >> a1 >> a2;
  fin >> b1 >> b2;

  vector<int> cows(n);
  for (int i = 0; i < n; i++) {
    cows[i] = i + 1;
  }

  vector<int> original = cows;

  // Find the cycle length.
  // Because k can get quite large (10^9), finding how many reversals that turn
  // cows back to its original can be more efficient.
  long long cycle = 0;

  do {
    reverse(cows.begin() + a1 - 1, cows.begin() + a2);
    reverse(cows.begin() + b1 - 1, cows.begin() + b2);
    cycle++;
  } while (cows != original);

  // We only need to perform the remaining operations.
  k %= cycle;

  for (long long i = 0; i < k; i++) {
    reverse(cows.begin() + a1 - 1, cows.begin() + a2);
    reverse(cows.begin() + b1 - 1, cows.begin() + b2);
  }

  for (int cow : cows) {
    fout << cow << '\n';
  }
}

// #include <algorithm>
// #include <fstream>
// #include <utility>
// #include <vector>

// using namespace std;

// int main() {
//   ifstream fin("swap.in");
//   ofstream fout("swap.out");

//   int n, k;
//   fin >> n >> k;

//   vector<int> cows;
//   for (int i = 1; i < n + 1; i++)
//     cows.push_back(i);

//   pair<int, int> swap1, swap2;
//   fin >> swap1.first >> swap1.second;
//   fin >> swap2.first >> swap2.second;

//   vector<int> section1(cows.begin() + (swap1.first - 1),
//                        cows.begin() + (swap1.second));
//   vector<int> section2(cows.begin() + (swap2.first - 1),
//                        cows.begin() + (swap2.second));

//   reverse(section1.begin(), section1.end());
//   reverse(section2.begin(), section2.end());

//   int i = 0;
//   while (i < n) {
//     if (i >= swap1.first - 1 && i <= swap1.second - 1) {
//       for (const auto &j : section1) {
//         fout << j << "\n";
//       }
//       i += section1.size();
//     } else if (i >= swap2.first - 1 && i <= swap2.second - 1) {
//         for (const auto &j : section2) {
//           fout << j << "\n";
//         }
//         i += section2.size();
//     } else {
//       fout << cows[i] << "\n";
//     }
//   }
// }