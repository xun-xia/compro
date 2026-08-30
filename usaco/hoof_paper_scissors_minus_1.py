# https://usaco.org/index.php?page=viewproblem2&cpid=1515
from sys import stdin, stdout

n, m = map(int, stdin.readline().split())

materials = [stdin.readline().strip() for _ in range(n)]
combinations = [map(int, stdin.readline().split()) for _ in range(m)]

def beats(a, b):
    if a == b:
        return False
    elif a > b:
        return materials[a][b] == "W"
    else:
        return materials[b][a] == "L"

for s1, s2 in combinations:
    s1 = s1 - 1
    s2 = s2 - 1
    beats_both = 0
    
    for i in range(n):
        if beats(i, s1) and beats(i, s2):
            beats_both += 1

    stdout.write(f"{2 * (beats_both * n) - beats_both ** 2}\n")
