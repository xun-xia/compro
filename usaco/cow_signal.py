with open("cowsignal.in", "r") as fin:
    n, m, k = map(int, fin.readline().split())
    signal = [fin.readline().strip() for _ in range(n)]
    result = []

for _, line in enumerate(signal):
    for _ in range(k):
        result.append("".join(c * k for c in line))

with open("cowsignal.out", "w") as fout:
    fout.write("\n".join(result) + "\n")