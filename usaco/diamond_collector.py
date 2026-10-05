# https://usaco.org/index.php?page=viewproblem2&cpid=639
with open("diamond.in", "r") as read:
    lines = read.readlines()
    n, k = map(int, lines[0].strip().split())
    sizes = [int(n) for n in lines[1:]]

most = 0

for i in sizes:
    fittable = 0

    for j in sizes:
        if i <= j <= i+k:
            fittable += 1

    most = max(most, fittable)

with open("diamond.out", "w") as write:
    print(most, file=write)