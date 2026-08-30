# https://usaco.org/index.php?page=viewproblem2&cpid=712
with open("circlecross.in", "r") as read:
    order = read.readline().rstrip()
    positions = {char: [] for char in "abcdefghijklmnopqrstuvwxyz".upper()}

    for i, p in enumerate(order):
        positions[p].append(i)

overlaps = 0
values = list(positions.values())

for i, pos1 in enumerate(values):
    a1, a2 = pos1

    for pos2 in values[i + 1 :]:
        b1, b2 = pos2

        if a1 < b1 < a2 < b2 or b1 < a1 < b2 < a2:
            overlaps += 1

with open("circlecross.out", "w") as write:
    print(overlaps, file=write)
