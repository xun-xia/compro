with open("lifeguards.in", "r") as fr:
    n = int(fr.readline())
    lifeguards = []
    latest_end = 0

    for _ in range(n):
        start, end = map(int, fr.readline().split())
        print(start, end)
        lifeguards.append((start, end))
        latest_end = max(latest_end, end)

max_cover = 0

for i, (fs, fe) in enumerate(lifeguards):
    covered = 0
    copy = lifeguards.copy()
    copy.pop(i)

    for t in range(latest_end):
        if any(s <= t < e for (s, e) in copy):
            covered += 1

    max_cover = max(max_cover, covered)


with open("lifeguards.out", "w") as fw:
    fw.write(f"{max_cover}\n")
