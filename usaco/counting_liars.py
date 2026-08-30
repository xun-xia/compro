# https://usaco.org/index.php?page=viewproblem2&cpid=1228
from sys import stdin, stdout

n = int(stdin.readline())
ineqs = []
min_lying = n

for _ in range(n):
    op, pos = stdin.readline().strip().split()
    ineqs.append([op, int(pos)])

for _, p in ineqs:
    lying = 0

    for d, q in ineqs:
        if d == "L" and p > q:
            lying += 1
        elif d == "G" and p < q:
            lying += 1

    min_lying = min(min_lying, lying)

stdout.write(f"{min_lying}\n")
