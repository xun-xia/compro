from collections import Counter

with open("blocks.in", "r") as read:
    lines = read.readlines()
    n = int(lines[0])
    cards = [line.strip().split() for line in lines[1:]]

ans = {chr(ord('a') + i): 0 for i in range(26)}

for i in range(n):
    w1, w2 = cards[i]
    c1 = Counter(w1)
    c2 = Counter(w2)

    for ch in set(w1 + w2):
        ans[ch] += max(c1[ch], c2[ch])

with open("blocks.out", "w") as write:
    print("\n".join(map(str, ans.values())), file=write)
