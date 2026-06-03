lines = open("cowsignal.in", "r").readlines()
_, _, k = (int(a) for a in lines[0].split())
signal = [line.strip() for line in lines[1:]]
result = []

for _, line in enumerate(signal):
    for _ in range(k):
        result.append("".join(c * k for c in line))

print("\n".join(line for line in result), file=open("cowsignal.out", "w"))