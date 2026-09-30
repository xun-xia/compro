// https://usaco.org/index.php?page=viewproblem2&cpid=1107
#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vector<string> firsts(n);
  vector<string> lasts(n);
  vector<string> years(n);
  vector<string> dir(n);

  for (int i = 0; i < n; i++) {
    string temp;
    cin >> firsts[i] >> temp >> temp >> dir[i] >> years[i] >> temp >> temp >>
        lasts[i];
  }

  auto item = find(firsts.begin(), firsts.end(), "Elsie");
  size_t i = item - firsts.begin();

  unordered_map<string, int> zodiac = {
      {"Ox", 0},      {"Tiger", 1}, {"Rabbit", 2}, {"Dragon", 3},
      {"Snake", 4},   {"Horse", 5}, {"Goat", 6},   {"Monkey", 7},
      {"Rooster", 8}, {"Dog", 9},   {"Pig", 10},   {"Rat", 11},
  };

  int ans = 0;

  while (true) {
    int current_year = zodiac[years[i]];

    int last_year;

    if (lasts[i] == "Bessie") {
      last_year = zodiac["Ox"];
    } else {
      item = find(firsts.begin(), firsts.end(), lasts[i]);
      size_t j = item - firsts.begin();
      last_year = zodiac[years[j]];
    }

    int diff;

    if (dir[i] == "previous") {
      diff = (last_year - current_year + 12) % 12;
      if (diff == 0)
        diff = 12;

      ans += diff;
    } else {
      diff = (current_year - last_year + 12) % 12;
      if (diff == 0)
        diff = 12;

      ans -= diff;
    }

    if (lasts[i] == "Bessie") {
      break;
    }

    item = find(firsts.begin(), firsts.end(), lasts[i]);
    i = item - firsts.begin();
  }

  cout << abs(ans) << endl;
}

// #include <iostream>
// #include <algorithm>
// #include <string>
// #include <unordered_map>
// #include <vector>

// using namespace std;

// int main() {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);

//   int n;
//   cin >> n;

//   vector<string> firsts(n);
//   vector<string> lasts(n);
//   vector<string> years(n);
//   vector<string> dir(n);
//   for (int i = 0; i < n; i++) {
//     string temp;
//     cin >> firsts[i] >> temp >> temp >> dir[i] >> years[i] >> temp >> temp >>
//         lasts[i];
//   }

//   auto item = find(lasts.begin(), lasts.end(), "Bessie");
//   size_t i = item - lasts.begin();

//   unordered_map<string, int> zodiac = {
//       {"Ox", 0},      {"Tiger", 1}, {"Rabbit", 2}, {"Dragon", 3},
//       {"Snake", 4},   {"Horse", 5}, {"Goat", 6},   {"Monkey", 7},
//       {"Rooster", 8}, {"Dog", 9},   {"Pig", 10},   {"Rat", 11},
//   };

//   int ans = 0;
//   int current_year = zodiac[years[i]];

//   while (true) {
//     if (dir[i] == "previous") {
//       ans += 12 - (zodiac[years[i]] - current_year);
//     } else {
//       ans -= 12 + (zodiac[years[i]] - current_year);
//     }

//     if (firsts[i] == "Elsie") {
//       break;
//     }

//     item = find(lasts.begin(), lasts.end(), firsts[i]);
//     i = item - lasts.begin();
//     current_year = zodiac[years[i]];
//   }

//   cout << ans << endl;
// }