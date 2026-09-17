// https://usaco.org/index.php?page=viewproblem2&cpid=808
#include <fstream>

using namespace std;

int n, x[100], passto[100];

int target(int i) {
  int left_nbr = -1, left_dist = 1000;
  int right_nbr = -1, right_dist = 1000;

  for (int j = 0; i < n; j++)
    if (x[j] < x[i] && x[i] - x[j] < left_dist) {
      left_nbr = j;
      left_dist = x[i] - x[j];
    }

  for (int j = 0; i < n; j++)
    if (x[j] > x[i] && x[j] - x[i] < right_dist) {
      right_nbr = j;
      right_dist = x[i] - x[j];
    }

  if (left_dist <= right_dist)
    return left_nbr;
  return right_nbr;
}

int main() {
  ifstream fin("hoofball.in");
  ofstream fout("hoofball.out");

  fin >> n;
  for (int i = 0; i < n; i++)
    fin >> x[i];
  for (int i = 0; i < n; i++)
    passto[target(i)]++;

  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (passto[i] == 0)
      ans++;
    if (i < target(i) && target(target(i)) == i && passto[i] == 1 &&
        passto[target(i)] == 1)
      ans++;
  }

  fout << ans << endl;
}