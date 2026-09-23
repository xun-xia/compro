// https://usaco.org/index.php?page=viewproblem2&cpid=809
// https://usaco.org/current/data/sol_taming_bronze_feb18.html
#include <fstream>
#include <vector>

using namespace std;

int main() {
  ifstream fin("taming.in");
  ofstream fout("taming.out");

  int n;
  fin >> n;

  vector<int> breakouts(n);

  for (int i = 0; i < n; i++)
    fin >> breakouts[i];

  vector<int> deduction(n, -1);

  deduction[0] = 0;

  bool impossible = false;

  for (int i = 0; i < n; i++) {
    if (breakouts[i] == -1)
      continue;

    for (int j = 0; j <= breakouts[i]; j++) {
      int day = i - j;
      int required = breakouts[i] - j;

      if (day < 0) {
        impossible = true;
        break;
      }

      if (deduction[day] != -1 &&
          deduction[day] != required) {
        impossible = true;
        break;
      }

      deduction[day] = required;
    }

    if (impossible)
      break;
  }

  if (impossible) {
    fout << -1 << "\n";
    return 0;
  }

  int minimum = 0;
  int maximum = 0;

  for (const auto &d : deduction) {
    if (d == 0) {
      minimum++;
      maximum++;
    } else if (d == -1) {
      maximum++;
    }
  }

  fout << minimum << " " << maximum << "\n";
}

// #include <fstream>
// #include <vector>

// using namespace std;

// int main() {
//   ifstream fin("taming.in");
//   ofstream fout("taming.out");

//   int n;
//   fin >> n;

//   vector<int> breakouts(n);
//   for (int i = 0; i < n; i++)
//     fin >> breakouts[i];

//   vector<int> deduction;
//   for (int i = 0; i < n; i++)
//     deduction.push_back(-1);

//   for (int i = 0; i < n; i++) {
//     if (i == 0 && breakouts[i] == -1) {
//       deduction[i] = 1;

//     } else if (breakouts[i] == -1) {
//       continue;

//     } else {
//       deduction[i - breakouts[i]] = 1;
//       deduction[i] = 0;
//     }
//   }

//   int minimum = 0, maximum = 0;
//   for (const auto &d : deduction) {
//     if (d == 1) {
//       minimum++;
//     } else if (d == -1) {
//       maximum++;
//     }
//   }
//   maximum += minimum;

//   if (minimum == maximum && minimum == 0) {
//     fout << -1 << "\n";
//   } else {
//       fout << minimum << " " << maximum << "\n";
//   }
// }