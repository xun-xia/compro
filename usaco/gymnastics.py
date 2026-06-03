from sys import stdin
from itertools import permutations

lines = stdin.readlines()

k, n = map(int, lines[0].split())
rankings = [tuple(map(int, line.split())) for line in lines[1:]]
comparisons = {a : 0 for a in permutations([n for n in range(1, n+1)], 2)}

for _, r in enumerate(rankings):
    for i in range(n):
        pass

print(f"{k, n}\n{comparisons}")