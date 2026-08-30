from sys import stdin, stdout

n = int(stdin.readline())
ncows = []
ecows = []

for i in range(n):
    d, x, y = stdin.readline().strip().split()
    x = int(x)
    y = int(y)

    if d == "N":
        ncows.append([x, y, i])
    elif d == "E":
        ecows.append([x, y, i])


INF = float("inf")

events = []

for ec in ecows:
    for nc in ncows:
        east_time = nc[0] - ec[0]
        north_time = ec[1] - nc[1]

        if east_time < 0 or north_time < 0:
            continue

        if east_time != north_time:
            if east_time < north_time:
                events.append((north_time, east_time, nc[2], ec[2]))
            elif north_time < east_time:
                events.append((east_time, north_time, ec[2], nc[2]))

events.sort(key=lambda x: x[0])

stop = [INF] * n

for e in events:
    later_time, earlier_time, later_cow, earlier_cow = e
    
    if stop[later_cow] == INF and stop[earlier_cow] > earlier_time:
        stop[later_cow] = later_time

for t in stop:
    if t == INF:
        stdout.write("Infinity\n")
    else:
        stdout.write(f"{t}\n")