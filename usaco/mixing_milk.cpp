#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ifstream read("mixmilk.in");
    ofstream write("mixmilk.out");

    vector<int> capacity(3), milk(3);

    for (int i = 0; i < 3; i++) {
        read >> capacity[i] >> milk[i];
    }

    for (int i = 0; i < 100; i++) {
        int from = i % 3;
        int to = (i + 1) % 3;

        int pour = min(milk[from], capacity[to] - milk[to]);
        milk[from] -= pour;
        milk[to] += pour;
    }

    for (int i = 0; i < 3; i++) {
        write << milk[i] << "\n";
    }

    return 0;
}