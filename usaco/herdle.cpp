// https://usaco.org/index.php?page=viewproblem2&cpid=1179
#include <iostream>
#include <vector>
#include <set>
#include <iterator>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string> correct(3);
    for (int i = 0; i < 3; i++)
    {
        cin >> correct[i];
    }

    vector<string> guess(3);
    for (int i = 0; i < 3; i++)
    {
        cin >> guess[i];
    }

    int yellow, green;
    for (int i = 0; i < 3; i++)
    {
        set<char> correct_chars;
        set<char> guess_chars;

        for (int j = 0; j < 3; i++)
        {
            correct_chars.insert(correct[i][j]);
            guess_chars.insert(correct[i][j]);
            if (correct[i][j] == guess[i][j])
                green++;
        }

        set<char> both;
        
        set_intersection(correct_chars.begin(), correct_chars.end(), guess_chars.begin(), guess_chars.end(),
                                     inserter(both, both.begin()));

        if (both.size() > 0) {
            yellow++;
        }
    }

    cout << green << endl;
    cout << yellow << endl;
}