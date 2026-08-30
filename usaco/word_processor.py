with open("word.in", "r") as read:
    n, k = map(int, read.readline().split())
    words = [s.strip() for s in read.readline().split()]

formatted = [words[0]]

for w in words[1:]:
    if len(formatted[-1].replace(" ", "") + w) <= k:
        formatted[-1] += " " + w
    else:
        formatted.append(w)

with open("word.out", "w") as write:
    print("\n".join(formatted), file=write)