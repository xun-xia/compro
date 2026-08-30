with open("traffic.in", "r") as read:
    lines = read.readlines()
    n = int(lines[0])
    segments = []
    for line in lines[1:]:
        a, b, c = line.strip().split()
        segments.append((a, int(b), int(c)))

low1 = low2 = 0
high1 = high2 = 10**9

for sb in reversed(segments):
    if sb[0] == "none":
        low1 = max(low1, sb[1])
        high1 = min(high1, sb[2])
    elif sb[0] == "on":
        low1 = max(0, low1-sb[2])
        high1 -= sb[1]
    else:
        low1 = low1+sb[1]
        high1 += sb[2]
        
for sf in segments:
    if sf[0] == "none":
        low2 = max(low2, sf[1])
        high2 = min(high2, sf[2])
    elif sf[0] == "on":
        low2 += sf[1]
        high2 += sf[2]
    else:
        low2 = max(0, low2-sf[2])
        high2 -= sf[1]

with open("traffic.out", "w") as write:
    print(f"{low1} {high1}\n{low2} {high2}", file=write)