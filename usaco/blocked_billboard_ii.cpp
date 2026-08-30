#include <fstream>
using namespace std;

int main() {
  ifstream read("billboard.in");

  int lx1, ly1, lx2, ly2;
  int cx1, cy1, cx2, cy2;

  for (int i = 0; i < 2; i++) {
    if (i == 0) {
      read >> lx1 >> ly1 >> lx2 >> ly2;
    } else {
      read >> cx1 >> cy1 >> cx2 >> cy2;
    }
  }
  read.close();
  
  int area = (lx2 - lx1) * (ly2 - ly1);
      
  bool left_covered = cx1 <= lx1 && lx1 < cx2 && cy1 <= ly1 && cy2 >= ly2;
  bool right_covered = cx1 < lx2 && lx2 <= cx2 && cy1 <= ly1 && cy2 >= ly2;
  bool top_covered = cy1 < ly2 && ly2 <= cy2 && cx1 <= lx1 && cx2 >= lx2;
  bool bottom_covered = cy1 <= ly1 && ly1 < cy2 && cx1 <= lx1 && cx2 >= lx2;

  if (left_covered) {
    area = (lx2 - cx2) * (ly2 - ly1);
  } else if (right_covered) {
    area = (cx1 - lx1) * (ly2 - ly1);
  } else if (bottom_covered) {
    area = (lx2 - lx1) * (ly2 - cy2);
  } else if (top_covered) {
    area = (lx2 - lx1) * (cy1 - ly1);
  }

  ofstream write("billboard.out");
  write << area << "\n";
  write.close();

  return 0;
}