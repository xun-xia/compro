// https://usaco.org/index.php?page=viewproblem2&cpid=713
#include <fstream>
#include <vector>
#include <utility>

using namespace std;

int main() {
  ifstream fin("cowqueue.in");
  ofstream fout("cowqueue.out");

  int n;
  fin >> n;

  vector<pair<int, int>> cows;
  for (int i = 0; i < n; i++)
    fin >> cows[i].first >> cows[i].second;

  sort(cows.begin(), cows.end());

  
}