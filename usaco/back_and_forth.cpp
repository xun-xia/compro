// http://www.usaco.org/index.php?page=viewproblem2&cpid=857
// review
#include <fstream>
#include <set>
#include <vector>

using namespace std;

multiset<int> barns[2];
int pos[2001];
int outcomes;

void exchange(int day, int amt) {
  if (day == 6) {
    outcomes = 1 - pos[amt];
    pos[amt] = 1;
    return;
  }

  vector<int> vals;
  int d = day % 2;
  multiset<int>::iterator iter = barns[d].begin();

  while (iter != barns[d].end()) {
    vals.push_back(*iter);
    iter++;
  }

  for (int i = 0; i < vals.size(); i++) {
    barns[d].erase(barns[d].find(vals[i]));
    barns[1 - d].insert(vals[i]);

    if (d == 0) {
      exchange(day + 1, amt - vals[i]);
    } else {
      exchange(day + 1, amt + vals[i]);
    }

    barns[1 - d].erase(barns[1 - d].find(vals[i]));
    barns[d].insert(vals[i]);
  }
}

int main() {
  ifstream fin("backforth.in");
  ofstream fout("backforth.in");

  int val;
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 10; j++) {
      fin >> val;
      barns[i].insert(val);
    }
  }
  fin.close();

  exchange(2, 1000);
  fout << outcomes << endl;
  fout.close();
}

/**
- alternate between taking first and second barn buckets like exchange(1,
first_barn, second_barn)
-
 */