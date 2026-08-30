with open("buckets.in", "r") as read:
    lines = read.readlines()
    bi = bj = ri = rj = li = lj = 0
    for i, line in enumerate(lines):
        for j, x in enumerate(line):
            if x == "B":
                bi = i
                bj = j
            elif x == "R":
                ri = i
                rj = j
            elif x == "L":
                li = i
                lj = j

with open("buckets.out", "w") as write:
    if (bi == ri == li and (bj < rj < lj or lj < rj < bj)) or (
        bj == rj == lj and (bi < ri < li or li < ri < bi)
    ):
        print(f"{abs(bi - li) + abs(bj - lj) + 1}", file=write)
    else:
        print(f"{abs(bi - li) + abs(bj - lj) - 1}", file=write)
