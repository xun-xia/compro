// 800
#include <iostream>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int w;
  cin >> w;

  bool good = false;
  for (int i = 2; i < w; i += 2) {
    if ((w - i) % 2 == 0) {
      good = true;
      break;
    }
  }

  if (good)
    cout << "YES" << endl;
  else
   cout << "NO" << endl;
}