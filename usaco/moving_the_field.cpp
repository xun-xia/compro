// https://usaco.org/index.php?page=viewproblem2&cpid=593
#include <algorithm>
#include <fstream>
#include <map>
#include <string>
#include <utility>
#include <vector>

using namespace std;

int main() {
  ifstream fin("mowing.in");
  ofstream fout("mowing.out");

  int n;
  fin >> n;

  vector<pair<string, int>> moves(n);

  for (int i = 0; i < n; i++) {
    fin >> moves[i].first >> moves[i].second;
  }

  map<pair<int, int>, int> pos_times;

  pair<int, int> cur_pos = {0, 0};
  int cur_time = 0;

  vector<int> intersect_diff;

  pos_times[cur_pos] = 0;

  for (const auto &m : moves) {
    for (int step = 0; step < m.second; step++) {
      if (m.first == "N") {
        cur_pos.second++;
      } else if (m.first == "S") {
        cur_pos.second--;
      } else if (m.first == "E") {
        cur_pos.first++;
      } else if (m.first == "W") {
        cur_pos.first--;
      }

      cur_time++;

      auto it = pos_times.find(cur_pos);

      if (it != pos_times.end()) {
        int previous_time = it->second;
        intersect_diff.push_back(cur_time - previous_time);
      }

      pos_times[cur_pos] = cur_time;
    }
  }

  if (!intersect_diff.empty()) {
    fout << *min_element(intersect_diff.begin(), intersect_diff.end()) << "\n";
  } else {
    fout << -1 << "\n";
  }

  return 0;
}

/**
#include <iostream> #include <map> #include <string> #include <utility> #include
<vector> #include <algorithm> using namespace std; int main() {
ios::sync_with_stdio(false); cin.tie(nullptr); int n; cin >> n;
vector<pair<string, int>> moves(n); for (int i = 0; i < n; i++) { cin >>
moves[i].first >> moves[i].second; } map<pair<int, int>, int> pos_times;
pair<int, int> cur_pos; int cur_time; vector<int> intersect_diff; for (const
auto &m : moves) { if (m.first == "N") { cur_pos.second += m.second; } else if
(m.first == "S") { cur_pos.second -= m.second; } else if (m.first == "E") {
cur_pos.first += m.second; } else if (m.first == "W") { cur_pos.first -=
m.second; } cur_time += m.second; auto it = pos_times.find({3, 5}); if (it !=
pos_times.end()) { int time = it->second; intersect_diff.push_back(cur_time -
time); } pos_times[{cur_pos}] = cur_time; } if (intersect_diff.size() > 0) {
cout << *min_element(intersect_diff.begin(), intersect_diff.end()) << "\n"; }
else { cout << "-1\n"; } }
 */