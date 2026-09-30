// https://usaco.org/index.php?page=viewproblem2&cpid=831
#include <cstddef>
#include <fstream>
#include <set>
#include <vector>
#include <string>

using namespace std;

int main() {
    ifstream fin("tttt.in");
    ofstream fout("tttt.out");

    vector<string> board(3);

    for (int i = 0; i < 3; i++) {
        fin >> board[i];
    }

    set<char> single_winners;
    set<set<char>> team_winners;

    // Check all rows and columns.
    for (int i = 0; i < 3; i++) {
        set<char> vertical;
        set<char> horizontal;

        for (int j = 0; j < 3; j++) {
            vertical.insert(board[j][i]);
            horizontal.insert(board[i][j]);
        }

        // Check the current column.
        if (vertical.size() == 1) {
            single_winners.insert(*vertical.begin());
        }
        else if (vertical.size() == 2) {
            team_winners.insert(vertical);
        }

        // Check the current row.
        if (horizontal.size() == 1) {
            single_winners.insert(*horizontal.begin());
        }
        else if (horizontal.size() == 2) {
            team_winners.insert(horizontal);
        }
    }

    // Check both diagonals.
    set<char> diagonal1, diagonal2;

    diagonal1.insert(board[0][0]);
    diagonal1.insert(board[1][1]);
    diagonal1.insert(board[2][2]);

    diagonal2.insert(board[0][2]);
    diagonal2.insert(board[1][1]);
    diagonal2.insert(board[2][0]);

    if (diagonal1.size() == 1) {
        single_winners.insert(*diagonal1.begin());
    }
    else if (diagonal1.size() == 2) {
        team_winners.insert(diagonal1);
    }

    if (diagonal2.size() == 1) {
        single_winners.insert(*diagonal2.begin());
    }
    else if (diagonal2.size() == 2) {
        team_winners.insert(diagonal2);
    }

    // Output the number of distinct winners.
    fout << single_winners.size() << "\n";
    fout << team_winners.size() << "\n";
}