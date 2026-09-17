#include <algorithm>
#include <fstream>

using namespace std;

int main(void) {
  ifstream fin("teleport.in");
  ofstream fout("teleport.out");

  int a, b, X[8], Y[8], x, y;
  fin >> a >> b >> x >> y;

  int answer = abs(a - b);

  answer = min(answer, abs(a - x) + abs(b - y));
  answer = min(answer, abs(a - y) + abs(b - x));

  fout << answer << "\n";
  return 0;
}