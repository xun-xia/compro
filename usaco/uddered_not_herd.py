# https://usaco.org/index.php?page=viewproblem2&cpid=1083
# 9/5/2026
# Easy, first try
from sys import stdin, stdout

cowphabet = stdin.readline().strip()
hearsay = stdin.readline().strip()

ans = len(hearsay)

for i in range(len(hearsay)-1):
    j = i + 1

    if cowphabet.index(hearsay[i]) < cowphabet.index(hearsay[j]):
        ans -= 1

stdout.write(f"{ans}\n")
    