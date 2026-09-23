// https://usaco.org/index.php?page=viewproblem2&cpid=687
#include <algorithm>
#include <fstream>
#include <map>

using namespace std;

int main() {
    ifstream fin("notlast.in");
    ofstream fout("notlast.out");

    map<string, int> milk = {
        {"Bessie", 0},
        {"Elsie", 0},
        {"Daisy", 0},
        {"Gertie", 0},
        {"Annabelle", 0},
        {"Maggie", 0},
        {"Henrietta", 0}
    };

    int n;
    fin >> n;

    for (int i = 0; i < n; i++) {
        string cow;
        int amt;
        fin >> cow >> amt;
        milk[cow] += amt;
    }

    int minimum = 1e9;

    for (const auto& [cow, amt] : milk) {
        minimum = min(minimum, amt);
    }

    int secondMinimum = 1e9;

    for (const auto& [cow, amt] : milk) {
        if (amt > minimum) {
            secondMinimum = min(secondMinimum, amt);
        }
    }

    string answer;
    int count = 0;

    for (const auto& [cow, amt] : milk) {
        if (amt == secondMinimum) {
            answer = cow;
            count++;
        }
    }

    if (count == 1)
        fout << answer << '\n';
    else
        fout << "Tie\n";
}

// #include <fstream>
// #include <map>
// #include <unordered_set>
// #include <vector>

// using namespace std;

// int main() {
//   ifstream fin("notlast.in");
//   ofstream fout("notlast.in");

//   int n;
//   fin >> n;

//   vector<int> amts(7);
//   map<string, int> cows_i = {{"Bessie", 0},   {"Elsie", 1},     {"Daisy", 2},
//                              {"Gertie", 3},   {"Annabelle", 4}, {"Maggie", 5},
//                              {"Henrietta", 6}};

//   for (int i = 0; i < n; i++) {
//     string cow;
//     int amt;
//     fin >> cow >> amt;
//     amts[cows_i[cow]] += amt;
//   }
//   fin.close();

//   vector<int> sorted_amts = amts;
//   sort(sorted_amts.begin(), sorted_amts.end());
//   int optimal = sorted_amts[1];
//   string optimal_cow;

//   unordered_set<int> seen;
//   for (const auto &amt : amts) {
//     if (seen.find(amt) != seen.end()) {
//       fout << "Tie" << endl;

//       return 0;
//     } else if (amt == optimal) {
//       int optimal_i = find(amts.begin(), amts.end(), amt) - amts.begin();

//       for (const auto &cow : cows_i) {
//         if (cow.second == optimal_i) {
//           fout << cow.first << endl;
//           return 0;
//         }
//       }
//     }
//   }
// }