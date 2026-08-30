# https://usaco.org/index.php?page=viewproblem2&cpid=784
with open("lifeguards.in", "r") as read:
    lines = read.readlines()

n = int(lines[0])
shifts = [tuple(map(int, line.split())) for line in lines[1:]]
shifts.sort()

answer = 0

for fired in range(n):
    covered = 0
    current_end = 0

    for j, (start, end) in enumerate(shifts):
        if j == fired:
            continue

        if end > current_end:
            covered += end - max(start, current_end)
            current_end = end

    answer = max(answer, covered)

with open("lifeguards.out", "w") as write:
    print(answer, file=write)