#include <algorithm>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

int n;
vector<string> cows;
vector<pair<string, string>> beside;

int where(string cow) {
  for (int i = 0; i < 8; i++)
    if (cows[i] == cow)
      return i;
  return -1;
}

bool satisfies_constraints(void) {
  for (auto &pair : beside)
    if (abs(where(pair.first) - where(pair.second)) != 1)
      return false;

  return true;
}

int main() {
  ifstream fin("lineup.in");
  ofstream fout("lineup.out");

  cows = {"Beatrice", "Belinda", "Bella",     "Bessie",
          "Betsy",    "Blue",    "Buttercup", "Sue"};

  fin >> n;
  string cow1, cow2, temp;
  for (int i = 0; i < n; i++) {

    fin >> cow1;
    fin >> temp >> temp >> temp >> temp;
    fin >> cow2;

    beside.emplace_back(cow1, cow2);
  }
  fin.close();

  while (next_permutation(cows.begin(), cows.end())) {
    if (satisfies_constraints()) {
      for (int i = 0; i < 8; i++)
        fout << cows[i] << endl;
      break;
    }
  }
  fout.close();

  return 0;
}