// https://usaco.org/index.php?page=viewproblem2&cpid=1012
#include <bits/stdc++.h>

using namespace std;

int main()
{
    ifstream fin("breedflip.in");
    ofstream fout("breedflip.out");

    int n;
    fin >> n;

    string a, b;
    fin >> a;
    fin >> b;

    int i = 0, ans = 0;
    while (i < n)
    {
        if (a[i] != b[i])
        {
            int step = 1;
            for (int j = i + 1; j < n; j++)
            {
                if (a[j] == b[j])
                    break;

                step++;
            }
            ans++;
            i += step;
        } else
            i++;
    }

    fout << ans << "\n";
}