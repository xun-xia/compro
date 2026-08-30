#include <fstream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ifstream fi("cownomics.in");
    ofstream fo("cownomics.out");

    int n, m;
    fi >> n >> m;

    vector<vector<int>> spotted_genes(n, vector<int>(m));
    vector<vector<int>> plain_genes(n, vector<int>(m));

    auto code = [](char ch) {
        if (ch == 'A') return 0;
        if (ch == 'C') return 1;
        if (ch == 'G') return 2;
        return 3;  // T
    };

    for (int i = 0; i < n; i++) {
        string s;
        fi >> s;

        for (int j = 0; j < m; j++) {
            spotted_genes[i][j] = code(s[j]);
        }
    }

    for (int i = 0; i < n; i++) {
        string s;
        fi >> s;

        for (int j = 0; j < m; j++) {
            plain_genes[i][j] = code(s[j]);
        }
    }

    int ans = 0;

    for (int s1 = 0; s1 < m; s1++) {
        for (int s2 = s1 + 1; s2 < m; s2++) {
            for (int s3 = s2 + 1; s3 < m; s3++) {
                bool spotted[64] = {};

                for (const auto& c : spotted_genes) {
                    int pattern =
                        c[s1] * 16 +
                        c[s2] * 4 +
                        c[s3];

                    spotted[pattern] = true;
                }

                bool valid = true;

                for (const auto& c : plain_genes) {
                    int pattern =
                        c[s1] * 16 +
                        c[s2] * 4 +
                        c[s3];

                    if (spotted[pattern]) {
                        valid = false;
                        break;
                    }
                }

                if (valid) {
                    ans++;
                }
            }
        }
    }

    fo << ans << '\n';

    return 0;
}

/*
    #include <array>
    #include <fstream>
    #include <string>
    #include <vector>
    
    using namespace std;
    
    int nucleotideValue(char c) {
        if (c == 'A') return 0;
        if (c == 'C') return 1;
        if (c == 'G') return 2;
        return 3; // T
    }
    
    int main() {
        ifstream fin("cownomics.in");
        ofstream fout("cownomics.out");
    
        int n, m;
        fin >> n >> m;
    
        vector<string> spottedGenes(n);
        vector<string> plainGenes(n);
    
        for (string& gene : spottedGenes) {
            fin >> gene;
        }
    
        for (string& gene : plainGenes) {
            fin >> gene;
        }
    
        int answer = 0;
    
        for (int s1 = 0; s1 < m; ++s1) {
            for (int s2 = s1 + 1; s2 < m; ++s2) {
                for (int s3 = s2 + 1; s3 < m; ++s3) {
                    array<bool, 64> spottedPatterns{};
    
                    for (const string& gene : spottedGenes) {
                        int pattern =
                            nucleotideValue(gene[s1]) * 16 +
                            nucleotideValue(gene[s2]) * 4 +
                            nucleotideValue(gene[s3]);
    
                        spottedPatterns[pattern] = true;
                    }
    
                    bool valid = true;
    
                    for (const string& gene : plainGenes) {
                        int pattern =
                            nucleotideValue(gene[s1]) * 16 +
                            nucleotideValue(gene[s2]) * 4 +
                            nucleotideValue(gene[s3]);
    
                        if (spottedPatterns[pattern]) {
                            valid = false;
                            break;
                        }
                    }
    
                    if (valid) {
                        ++answer;
                    }
                }
            }
        }
    
        fout << answer << '\n';
        return 0;
    }
 */